// 功能：功能未能确认；可见对 CsrBtCmSmLeSecurityReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtScDmLeRemoveDeviceCfmRebondS
// 地址：0x188408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmLeRemoveDeviceCfmRebondS(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmSmLeSecurityReq_struct
            (*(undefined1 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x48),
             *(undefined4 *)(param_1 + 0x4c),*(undefined2 *)(param_1 + 0x14e),0,
             *(undefined2 *)(param_1 + 0x148));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
