// 功能：查询 IPv6 目的项的 PMTU：优先取 dst 指标中的 mtu，否则使用关联设备的 mtu。
// 名称：ip6_mtu
// 地址：0xc06a3860
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_mtu(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_1 + 0xd4);
  if ((uVar2 != 0) || (uVar2 = *(uint *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 4), uVar2 != 0))
  {
    uVar1 = 0x10027;
    if (uVar2 < 0x10028) {
      uVar1 = uVar2;
    }
    return uVar1;
  }
  uVar2 = 0x500;
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c4);
  if ((iVar3 != 0) && (uVar2 = *(uint *)(iVar3 + 0xb0), 0x10026 < uVar2)) {
    uVar2 = 0x10027;
  }
  return uVar2;
}
