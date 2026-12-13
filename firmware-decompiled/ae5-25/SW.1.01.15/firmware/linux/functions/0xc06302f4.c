// 功能：功能未能确认；可见对 neigh_flush_dev、__local_bh_enable_ip 的调用。
// 名称：neigh_changeaddr
// 地址：0xc06302f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_changeaddr(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = in_r3;
  neigh_flush_dev();
  __local_bh_enable_ip(neigh_changeaddr,0x200);
  return;
}
