// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtAvrcpMessagePut 的调用。
// 名称：CsrBtAvrcpConnectIndSend
// 地址：0x16af7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpConnectIndSend
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 1) = param_4;
  *puVar3 = 0x8003;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined4 *)(puVar3 + 6) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(param_1,puVar3);
  return;
}
