// 功能：功能未能确认；可见对 CsrBtBdAddrEq、sdc_close_search_req 的调用。
// 名称：CsrBtCmDmAclOpenCfmInSdcCloseStateHandler
// 地址：0x1b63b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclOpenCfmInSdcCloseStateHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  if (((*(char *)((int)param_1 + 0x165) != '\0') && (param_1[0x55] != 0)) &&
     (iVar2 = CsrBtBdAddrEq(param_1[0x56] + 4,iVar3 + 8), iVar2 != 0)) {
    *(undefined1 *)((int)param_1 + 0x165) = 0;
    if (*(char *)(iVar3 + 0x10) == '\x01') {
      *(undefined1 *)(param_1[0x56] + 0x23) = 1;
    }
    sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
    CsrBtCmDmLocalQueueHandler();
    CsrPmemFree(*param_1);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
