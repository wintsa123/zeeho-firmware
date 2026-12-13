// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：rtnl_pktloc_alloc
// 地址：0x43734
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_pktloc_alloc(void)

{
  void *pvVar1;

  pvVar1 = calloc(1,0x1c);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 0x18) = (int)pvVar1 + 0x14;
    *(undefined4 *)((int)pvVar1 + 0x10) = 1;
    *(int *)((int)pvVar1 + 0x14) = (int)pvVar1 + 0x14;
  }
  return;
}
