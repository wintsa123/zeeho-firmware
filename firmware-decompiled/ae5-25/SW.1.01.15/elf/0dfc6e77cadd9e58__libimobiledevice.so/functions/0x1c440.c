// 功能：功能未能确认；可见对 device_link_service_receive 的调用。
// 名称：mobilebackup_receive
// 地址：0x1c440
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilebackup_receive(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = device_link_service_receive(*param_1);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
