// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：rtnl_route_nh_alloc
// 地址：0x42c58
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_alloc(void)

{
  void *pvVar1;

  pvVar1 = calloc(1,0x28);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 0x10) = (int)pvVar1 + 0x10;
    *(int *)((int)pvVar1 + 0x14) = (int)pvVar1 + 0x10;
  }
  return;
}
