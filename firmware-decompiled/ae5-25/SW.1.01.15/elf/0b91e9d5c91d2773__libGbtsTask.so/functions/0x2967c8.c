// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：FUN_002967c8
// 地址：0x2967c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002967c8(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(2);
  *puVar1 = 0x8002;
  CsrSchedMessagePut(param_1,0x601,puVar1);
  return;
}
