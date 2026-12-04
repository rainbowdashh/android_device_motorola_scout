#
# SPDX-FileCopyrightText: LineageOS
#
# SPDX-License-Identifier: Apache-2.0
#

# Inherit from those products. Most specific first.
$(call inherit-product, $(SRC_TARGET_DIR)/product/core_64_bit_only.mk)
$(call inherit-product, $(SRC_TARGET_DIR)/product/full_base_telephony.mk)

# Inherit from device makefile.
$(call inherit-product, device/motorola/scout/device.mk)

# Inherit some common lineageOS stuff.
$(call inherit-product, vendor/lineage/config/common_full_phone.mk)

TARGET_SCREEN_WIDTH := 1220
TARGET_SCREEN_HEIGHT := 2712

PRODUCT_NAME := lineage_scout
PRODUCT_DEVICE := scout
PRODUCT_MANUFACTURER := Motorola
PRODUCT_BRAND := motorola
PRODUCT_MODEL := motorola edge 60 fusion

PRODUCT_GMS_CLIENTID_BASE := android-motorola

PRODUCT_BUILD_PROP_OVERRIDES += \
    DeviceName=scout \
    BuildDesc="scout_g_sysesn-user 17 A171VCH.41-15 ef707c-3e9297 release-keys" \
    BuildFingerprint=motorola/scout_g_sysesn/scout:17/A171VCH.41-15/ef707c-3e9297:user/release-keys
