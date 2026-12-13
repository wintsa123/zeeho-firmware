// 功能：功能未能确认；可见对 libusb_get_parent、libusb_open 的调用。
// 名称：FUN_0001f724
// 地址：0x1f724
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined1 FUN_0001f724(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_18 [4];
  undefined4 local_14 [2];

  local_18[0] = 0;
  iVar1 = libusb_get_parent(param_2);
  if (iVar1 == 0) {
    return local_18[0];
  }
  iVar1 = libusb_open(iVar1,local_14);
  if (iVar1 == 0) {
    iVar1 = libusb_control_transfer(local_14[0],0x80,0,0,0,local_18,2,1000);
    if (-1 < iVar1) goto LAB_0001f774;
    uVar3 = 0x96;
    pcVar2 = "[%s:%d] libusb_control_transfer failed\n";
  }
  else {
    uVar3 = 0x99;
    pcVar2 = "[%s:%d] open libusb device failed\n";
  }
  __android_log_print(6,0,pcVar2,"getDeviceStatus",uVar3);
LAB_0001f774:
  libusb_close(local_14[0]);
  return local_18[0];
}
