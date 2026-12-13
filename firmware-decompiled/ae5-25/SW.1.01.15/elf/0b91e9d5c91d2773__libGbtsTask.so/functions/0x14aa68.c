// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtHidhHandshakeIndSend
// 地址：0x14aa68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhHandshakeIndSend(int param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0xffff) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_2;
  puVar3[1] = param_3;
  *puVar3 = 0x8004;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11f,puVar3);
  return;
}
