// SPDX-License-Identifier: Apache-2.0

#include <ui/GraphicBufferMapper.h>

using android::GraphicBufferMapper;
using android::Rect;
using android::status_t;

extern "C" status_t legacyMapperLock(GraphicBufferMapper* mapper, buffer_handle_t handle,
                                     uint32_t usage, const Rect& bounds, void** address,
                                     int32_t* bytesPerPixel, int32_t* bytesPerStride)
        __asm__("_ZN7android19GraphicBufferMapper4lockEPK13native_handlejRKNS_4RectEPPvPiS9_");

status_t legacyMapperLock(GraphicBufferMapper* mapper, buffer_handle_t handle, uint32_t usage,
                          const Rect& bounds, void** address, int32_t* bytesPerPixel,
                          int32_t* bytesPerStride) {
    const auto result = mapper->lock(handle, static_cast<int64_t>(usage), bounds);
    if (!result.has_value()) return result.asStatus();

    *address = result->address;
    if (bytesPerPixel) *bytesPerPixel = result->bytesPerPixel;
    if (bytesPerStride) *bytesPerStride = result->bytesPerStride;
    return android::OK;
}

extern "C" status_t legacyMapperUnlock(GraphicBufferMapper* mapper, buffer_handle_t handle)
        __asm__("_ZN7android19GraphicBufferMapper6unlockEPK13native_handle");

status_t legacyMapperUnlock(GraphicBufferMapper* mapper, buffer_handle_t handle) {
    return mapper->unlock(handle);
}
