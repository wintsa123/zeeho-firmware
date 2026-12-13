// 功能：功能未能确认；可见对 CsrBtScSspKeypressNotificationReqBondingS 的调用。
// 名称：CsrBtScSspKeypressNotificationReqHandler
// 地址：0x186270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspKeypressNotificationReqHandler(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *(byte *)(param_1 + 4) - 2;
  if (1 < uVar2) {
    uVar2 = *(byte *)(param_1 + 4) - 5;
  }
  if (uVar2 < 2) {
    CsrBtScSspKeypressNotificationReqBondingS();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
