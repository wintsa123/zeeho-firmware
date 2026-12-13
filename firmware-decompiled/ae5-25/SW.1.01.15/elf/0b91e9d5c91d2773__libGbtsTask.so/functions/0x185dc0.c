// 功能：功能未能确认；可见对 CsrBtScStartUi 的调用。
// 名称：CsrBtScDmSmUserPasskeyNotificationIndBondingS
// 地址：0x185dc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmUserPasskeyNotificationIndBondingS(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x2d) = 5;
  *(undefined1 *)(param_1 + 0x143) = 4;
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScStartUi();
  return;
}
