// 功能：黑hole 目的项的 MTU 查询：返回目的项自身缓存的 MTU，未设置时回落到关联设备的 MTU。
// 名称：ip6_blackhole_mtu
// 地址：0xc06a37ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_blackhole_mtu(int param_1)

{
  int iVar1;

  iVar1 = *(int *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x150);
  }
  return iVar1;
}
