// 功能：分配清零的内存（calloc）。
// 名称：mtdev_new
// 地址：0x119b8
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_new(void)

{
  calloc(1,0x158);
  return;
}
