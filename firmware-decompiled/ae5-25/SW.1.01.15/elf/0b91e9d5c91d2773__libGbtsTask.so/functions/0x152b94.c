// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtPacSecurityOutCfmSend
// 地址：0x152b94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacSecurityOutCfmSend(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_2;
  *puVar3 = 0x800d;
  puVar3[2] = 0x24;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 2),0x122,puVar3);
  return;
}
