// 功能：功能未能确认；函数体调用了 FUN_00015460。
// 名称：usbmuxd_recv_timeout
// 地址：0x14070
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_recv_timeout(void)

{
  int iVar1;
  int iVar2;
  int *in_r3;

  iVar1 = FUN_00015460();
  if (iVar1 < 0) {
    iVar2 = iVar1;
    iVar1 = 0;
  }
  else {
    iVar2 = 0;
  }
  *in_r3 = iVar1;
  return iVar2;
}
