// 功能：功能未能确认；可见对 CsrBtScSspNotificationResLocalBondingS、CsrBtScSspNotificationResRemoteBondingS 的调用。
// 名称：CsrBtScSspNotificationResHandler
// 地址：0x186048
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspNotificationResHandler(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)*(byte *)(param_1 + 4);
  if (uVar2 == 2) {
    CsrBtScSspNotificationResLocalBondingS();
  }
  else if (uVar2 == 3) {
    CsrBtScSspNotificationResRemoteBondingS();
  }
  else if (uVar2 - 5 < 2) {
    CsrBtScSspNotificationResBondingS();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
