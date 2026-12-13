// 功能：功能未能确认；可见对 CsrTmBluecoreResetInd_struct、CsrSchedMessagePut 的调用。
// 名称：profile_CsrTmBluecoreResetIndSend
// 地址：0x2b7dd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_CsrTmBluecoreResetIndSend(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrTmBluecoreResetInd_struct();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_TM_BLUECORE_IFACEQUEUE,0x604,uVar2);
  return;
}
