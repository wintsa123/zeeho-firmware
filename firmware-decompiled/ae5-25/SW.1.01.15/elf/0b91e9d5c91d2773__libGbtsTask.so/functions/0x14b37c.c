// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtHiddMessagePut 的调用。
// 名称：CsrBtHiddReactivateIndSend
// 地址：0x14b37c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddReactivateIndSend(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 9;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHiddMessagePut(*(undefined2 *)(param_1 + 0xe),puVar3);
  return;
}
