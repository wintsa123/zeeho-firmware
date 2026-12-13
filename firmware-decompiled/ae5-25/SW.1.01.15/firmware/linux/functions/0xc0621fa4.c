// 功能：功能未能确认；可见对 __kmalloc 的调用。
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
