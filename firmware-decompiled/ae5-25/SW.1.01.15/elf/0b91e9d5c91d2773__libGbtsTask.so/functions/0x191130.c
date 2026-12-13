// 功能：功能未能确认；可见对 CsrBtSdSearchClearCodFilter、CsrBtCmSetEventFilterCodReq_struct 的调用。
// 名称：CsrBtSdSearchSetCodFilter
// 地址：0x191130
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchSetCodFilter(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(*(int *)(param_1 + 0x40) + 6) != '\0') {
    CsrBtSdSearchClearCodFilter();
    return;
  }
  if ((*(int *)(param_1 + 0x24) != 0) || (*(int *)(param_1 + 0x28) != 0)) {
    CsrBtCmSetEventFilterCodReq_struct
              (CSR_BT_SD_IFACEQUEUE,1,0,*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
    CsrBtCmPutMessageDownstream();
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,
                          "Changing searchInst->mainInst->processState state from %d to %d",
                          *(undefined1 *)(*(int *)(param_1 + 0x40) + 6),10);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 6) = 10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
