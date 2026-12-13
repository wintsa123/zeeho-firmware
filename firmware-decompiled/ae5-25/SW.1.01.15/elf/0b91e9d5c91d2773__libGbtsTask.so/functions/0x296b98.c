// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrPmemFree 的调用。
// 名称：CsrBccmdRestoreMessageHandler
// 地址：0x296b98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdRestoreMessageHandler(int param_1)

{
  int iVar1;
  undefined1 auStack_e [2];
  undefined4 local_c;

  if (*(char *)(param_1 + 3) != '\x01') {
    return;
  }
  local_c = 0;
  iVar1 = CsrMessageQueuePop(param_1 + 8,auStack_e,&local_c);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    FUN_0029681c(param_1,local_c);
  }
  CsrPmemFree(local_c);
  return;
}
