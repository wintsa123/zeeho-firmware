// 功能：处理IPv6 CALIPSO逐跳选项：解析CALIPSO安全标签并记录到skb，格式错误时kfree_skb并返回错误。
// 名称：ipv6_hop_calipso
// 地址：0xc06b7818
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_hop_calipso(int param_1,int param_2)

{
  uint uVar1;

  param_2 = param_2 + *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uVar1 = (uint)*(byte *)(param_2 + 1);
  if ((uVar1 < 8) || (uVar1 < (*(byte *)(param_2 + 6) + 2) * 4)) {
    kfree_skb(param_1);
    return 0;
  }
  return 1;
}
