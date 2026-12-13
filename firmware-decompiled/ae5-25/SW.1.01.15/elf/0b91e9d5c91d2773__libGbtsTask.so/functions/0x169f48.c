// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtAvMessagePut 的调用。
// 名称：CsrBtAvDisconnectIndSend
// 地址：0x169f48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDisconnectIndSend
               (undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *(undefined1 *)((int)puVar3 + 3) = param_3;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_4;
  puVar3[3] = param_5;
  *puVar3 = 0x8001;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(param_1,puVar3);
  return;
}
