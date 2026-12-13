// 功能：功能未能确认；可见对 __android_log_print、CsrSchedTimerCancel 的调用。
// 名称：CsrBtSdSearchInquiryWindowTimeout
// 地址：0x191464
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchInquiryWindowTimeout(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  *(undefined4 *)(param_2 + 0xac) = 0;
  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"----------------------------------------------------");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"window over,into interval searchState:%d,processState:%d",
                        *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 6));
  }
  if (*(char *)(param_2 + 9) != '\0') {
    if (*(char *)(param_2 + 6) == '\0' || *(char *)(param_2 + 6) == '\x03') {
      if (*(int *)(param_2 + 0xac) != 0) {
        CsrSchedTimerCancel(*(int *)(param_2 + 0xac),0,0);
        *(undefined4 *)(param_2 + 0xac) = 0;
      }
      uVar3 = CsrSchedTimerSet((*(uint *)(param_2 + 0xa8) >> 1) * 1000,
                               CsrBtSdSearchInquiryWindowTimeout,0,param_2);
      *(undefined4 *)(param_2 + 0xac) = uVar3;
    }
    else {
      CsrBtSdSearchInquiryStop(param_2);
      if (*(int *)(param_2 + 0xb4) != 0) {
        CsrSchedTimerCancel(*(int *)(param_2 + 0xb4),0);
        *(undefined4 *)(param_2 + 0xb4) = 0;
      }
      uVar3 = CsrSchedTimerSet(*(int *)(param_2 + 0xb0) * 1000,CsrBtSdSearchInquiryIntervalTimeout,0
                               ,param_2);
      *(undefined4 *)(param_2 + 0xb4) = uVar3;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
