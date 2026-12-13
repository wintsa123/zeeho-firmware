// 功能：调用 malloc 分配堆内存。
// 名称：byte_array_new
// 地址：0x13ab0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 * byte_array_new(void)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = malloc(0xc);
  puVar1[2] = 0x8000;
  pvVar2 = malloc(0x8000);
  puVar1[1] = 0;
  *puVar1 = pvVar2;
  return puVar1;
}
