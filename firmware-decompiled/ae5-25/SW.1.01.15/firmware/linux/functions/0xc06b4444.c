// 功能：功能未能确认；可见对 ipv6_mc_reset、mld_del_delrec 的调用。
// 名称：ipv6_mc_remap
// 地址：0xc06b4444
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_remap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uStack_10 = param_4;
  ipv6_mc_reset();
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    mld_del_delrec(param_1,iVar1);
    igmp6_group_added(iVar1);
  }
  __local_bh_enable_ip(0xc06b4432,0x200);
  return;
}
