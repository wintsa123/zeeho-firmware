// 功能：调用 malloc 分配堆内存。
// 名称：FUN_0005468c
// 地址：0x5468c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0005468c(void)

{
  void *pvVar1;

  pvVar1 = malloc(0x3548);
  FUN_0007ee74();
  *(undefined4 *)((int)pvVar1 + 0x3544) = 0;
  *(undefined4 *)((int)pvVar1 + 0xc3c) = 0;
  return pvVar1;
}
