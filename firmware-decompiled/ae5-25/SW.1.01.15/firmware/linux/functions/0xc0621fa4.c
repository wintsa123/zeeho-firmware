// 功能：分配 net_generic 结构：按全局 pernet 操作数计算大小并用 __kmalloc 分配，写入当前长度字段，返回指针。
// 名称：net_alloc_generic
// 地址：0xc0621fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_alloc_generic(void)

{
  int *piVar1;

  piVar1 = (int *)__kmalloc((DAT_c082eb70 + 3) * 4,0x24080c0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = DAT_c082eb70;
  }
  return;
}
