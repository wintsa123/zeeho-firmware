// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMessageQueuePush 的调用。
// 名称：CsrBtScAddPendingMessage
// 地址：0x18b210
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAddPendingMessage(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x34);
  puVar3 = memset(__s,0,0x34);
  *(undefined1 *)(puVar3 + 1) = 0;
  iVar2 = __stack_chk_guard;
  *puVar3 = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrMessageQueuePush(param_1,param_2,puVar3);
  return;
}
