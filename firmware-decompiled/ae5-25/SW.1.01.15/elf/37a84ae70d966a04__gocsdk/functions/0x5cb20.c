// 功能：调用 malloc 分配堆内存。
// 名称：FUN_0005cb20
// 地址：0x5cb20
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005cb20(void)

{
  void *pvVar1;

  pvVar1 = malloc(0x29c);
  *(undefined2 *)((int)pvVar1 + 0x18) = 0;
  *(undefined2 *)((int)pvVar1 + 0x1a) = 0;
  return;
}
