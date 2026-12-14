// 功能：在RCU保护下按组地址和接口索引定位IPv6组播成员：先用rt6_lookup尝试路由查找，再dev_get_by_index_rcu取设备，最终返回in6_dev与组条目并释放dst。
// 名称：ip6_mc_find_dev_rcu.constprop.0
// 地址：0xc06b1e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_mc_find_dev_rcu_constprop_0(undefined4 param_1,int param_2)

{
  int iVar1;
  int aiStack_10 [2];

  if (param_2 == 0) {
    aiStack_10[0] = param_2;
    iVar1 = rt6_lookup(&DAT_c082e2c8,param_1,0);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    dst_release();
  }
  else {
    iVar1 = dev_get_by_index_rcu(&DAT_c082e2c8);
  }
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x1c4), iVar1 != 0)) {
    *(int *)(((uint)aiStack_10 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_10 & 0xffffe000) + 4) + 0x200;
    if (*(int *)(iVar1 + 0x7c) == 0) {
      return iVar1;
    }
    __local_bh_enable_ip(0xc06b1ef0,0x200);
  }
  return 0;
}
