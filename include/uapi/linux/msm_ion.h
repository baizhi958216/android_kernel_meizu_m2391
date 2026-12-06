/* SPDX-License-Identifier: GPL-2.0-only WITH Linux-syscall-note */
/*
 * Minimal legacy MSM ION UAPI compatibility constants for userspace HALs
 * (e.g. QTI gralloc legacy DMA-BUF/ION fallback code) on Linux 6.18.
 */

#ifndef _UAPI_LINUX_MSM_ION_H
#define _UAPI_LINUX_MSM_ION_H

#ifndef ION_FLAG_CP_CAMERA
#define ION_FLAG_CP_CAMERA 0
#endif

#ifndef ION_FLAG_CP_SEC_DISPLAY
#define ION_FLAG_CP_SEC_DISPLAY 0
#endif

#ifndef ION_FLAG_SECURE
#define ION_FLAG_SECURE 0
#endif

#ifndef ION_HEAP
#define ION_HEAP(bit) (1U << (bit))
#endif

#ifndef ION_SYSTEM_HEAP_ID
#define ION_SYSTEM_HEAP_ID 25
#define ION_ADSP_HEAP_ID 22
#define ION_DISPLAY_HEAP_ID 3
#define ION_SECURE_HEAP_ID 9
#define ION_SECURE_DISPLAY_HEAP_ID 11
#define ION_SECURE_CARVEOUT_HEAP_ID 15
#endif

#endif /* _UAPI_LINUX_MSM_ION_H */
