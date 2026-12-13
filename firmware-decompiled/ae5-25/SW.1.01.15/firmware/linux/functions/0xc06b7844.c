// 功能：功能未能确认；可见对 kfree_skb 的调用。
// 名称：ipv6_hop_ra
// 地址：0xc06b7844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_hop_ra(int param_1,int param_2)

{
  param_2 = param_2 + *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  if (*(char *)(param_2 + 1) == '\x02') {
    *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | 8;
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 2);
    return 1;
  }
  kfree_skb();
  return 0;
}
