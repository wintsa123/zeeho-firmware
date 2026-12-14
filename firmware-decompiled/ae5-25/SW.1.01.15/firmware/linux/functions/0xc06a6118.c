// 功能：在已有 IPv6 路由目的项上直接更新 PMTU 的封装。
// 名称：ip6_rt_update_pmtu
// 地址：0xc06a6118
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_rt_update_pmtu(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if (param_3 != 0) {
    iVar1 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
  }
  if (*(int *)(*(uint *)(param_1 + 0x14) & 0xfffffffc) << 0x1d < 0) {
    return;
  }
  __ip6_rt_update_pmtu_part_0(param_1,param_2,iVar1);
  return;
}
