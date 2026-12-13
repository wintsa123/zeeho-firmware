// 功能：功能未能确认；可见对 libusb_get_parent 的调用。
// 名称：FUN_0001f9d4
// 地址：0x1f9d4
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001f9d4(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  while (param_2 = libusb_get_parent(param_2), param_2 != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
