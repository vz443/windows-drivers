/*++

Module Name:

    public.h

Abstract:

    This module contains the common declarations shared by driver
    and user applications.

Environment:

    user and kernel

--*/

//
// Define an Interface Guid so that apps can find the device and talk to it.
//

DEFINE_GUID (GUID_DEVINTERFACE_main,
    0x1fe0a94a,0x97c9,0x4a74,0x89,0xbb,0xe5,0x3b,0x7e,0x96,0xb4,0xf6);
// {1fe0a94a-97c9-4a74-89bb-e53b7e96b4f6}
