// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：FUN_00296750
// 地址：0x296750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00296750(void)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)CsrPmemAlloc(0xc);
  *(undefined2 *)(puVar1 + 2) = 0;
  *puVar1 = 0;
  return;
}
