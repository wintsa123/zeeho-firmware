// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciSendScoDataInd
// 地址：0x2960e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciSendScoDataInd(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(8);
  *puVar1 = 0x8009;
  puVar1[1] = param_1;
  *(undefined4 *)(puVar1 + 2) = param_3;
  CsrSchedMessagePut(param_2,0x600,puVar1);
  return;
}
