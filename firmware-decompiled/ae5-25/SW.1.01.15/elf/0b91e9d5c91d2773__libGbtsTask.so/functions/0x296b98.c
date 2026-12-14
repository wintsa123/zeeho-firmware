// 功能：实现 CsrBccmdRestoreMessageHandler：输出日志或调试信息；调用 CsrMessageQueuePop、FUN_0029681c、CsrPmemFree，根据条件分支处理，读写参数对象字段。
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
