// 功能：设备多播映射失效处理：遍历idev的mc_list调用igmp6_group_dropped，清理设备多播过滤与组状态。
// 名称：ipv6_mc_unmap
// 地址：0xc06b4360
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_unmap(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    igmp6_group_dropped(iVar1);
  }
  __local_bh_enable_ip(0xc06b4384,0x200);
  return;
}
