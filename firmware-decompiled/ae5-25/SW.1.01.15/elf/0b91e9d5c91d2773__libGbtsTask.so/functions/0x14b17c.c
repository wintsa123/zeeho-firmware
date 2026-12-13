// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtHiddMessagePut 的调用。
// 名称：CsrBtHiddControlIndSend
// 地址：0x14b17c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddControlIndSend
               (int param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *(undefined1 *)((int)puVar3 + 3) = param_3;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_4;
  *(undefined4 *)(puVar3 + 4) = param_5;
  *puVar3 = 0x8003;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHiddMessagePut(*(undefined2 *)(param_1 + 0xc),puVar3);
  return;
}
