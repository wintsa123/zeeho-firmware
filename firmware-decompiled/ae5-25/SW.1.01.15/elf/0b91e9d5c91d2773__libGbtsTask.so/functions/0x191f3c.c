// 功能：功能未能确认；可见对 __android_log_print、CsrCmnListSort 的调用。
// 名称：CsrBtSdSearchRssiBufferTimeoutHandler
// 地址：0x191f3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchRssiBufferTimeoutHandler(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_2 + 0x74) = 0;
  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->searchState state from %d to %d",
                        *(undefined1 *)(param_2 + 9),3);
  }
  *(undefined1 *)(param_2 + 9) = 3;
  CsrCmnListSort(param_2 + 0x14,CsrBtSdUtilSortRssi);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdSearchBufferProcess(param_2);
  return;
}
