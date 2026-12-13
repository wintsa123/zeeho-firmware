// 功能：调用 malloc 分配堆内存。
// 名称：FUN_0007fd48
// 地址：0x7fd48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0007fd48(void)

{
  void *pvVar1;

  pvVar1 = malloc(0x2e0);
  FUN_0007ee74();
  *(undefined4 *)((int)pvVar1 + 0x2dc) = 0;
  return pvVar1;
}
