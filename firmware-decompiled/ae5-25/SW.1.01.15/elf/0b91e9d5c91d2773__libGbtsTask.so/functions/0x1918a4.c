// 功能：功能未能确认；可见对 __android_log_print、CsrSchedTimerSet 的调用。
// 名称：CsrBtSdSearchBufferStart
// 地址：0x1918a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchBufferStart(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->searchState state from %d to %d",
                        *(undefined1 *)(param_1 + 9),2);
  }
  *(undefined1 *)(param_1 + 9) = 2;
  uVar3 = CsrSchedTimerSet(param_2 * 1000,CsrBtSdSearchRssiBufferTimeoutHandler,0,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdSearchInquiryStart(param_1);
  return;
}
