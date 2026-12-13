// 功能：功能未能确认；可见对 libusb_get_device_list、libusb_get_device_descriptor 的调用。
// 名称：libusb_open_device_with_vid_pid
// 地址：0x137f8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_open_device_with_vid_pid(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_34;
  undefined4 local_30;
  undefined1 auStack_2c [8];
  ushort local_24;
  ushort local_22;

  local_30 = 0;
  iVar1 = libusb_get_device_list(param_1,&local_34);
  if (iVar1 < 0) {
    local_30 = 0;
  }
  else {
    iVar1 = *local_34;
    if (iVar1 != 0) {
      iVar3 = 4;
      do {
        iVar2 = libusb_get_device_descriptor(iVar1,auStack_2c);
        if (iVar2 < 0) {
          libusb_free_device_list(local_34,1);
          return local_30;
        }
        if ((local_24 == param_2) && (local_22 == param_3)) {
          iVar1 = libusb_open(iVar1,&local_30);
          if (iVar1 < 0) {
            local_30 = 0;
          }
          break;
        }
        iVar1 = *(int *)((int)local_34 + iVar3);
        iVar3 = iVar3 + 4;
      } while (iVar1 != 0);
    }
    libusb_free_device_list(local_34,1);
  }
  return local_30;
}
