// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtCmUnRegisterReqSend
// 地址：0x1aeef0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmUnRegisterReqSend(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x208;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
