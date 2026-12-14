// 功能：完成IPv6-in-IPv6 GRO：取隧道内层IPv6头后调用ipv6_gro_complete。
// 名称：ip6ip6_gro_complete
// 地址：0xc06bf0f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6ip6_gro_complete(int param_1)

{
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x400;
  ipv6_gro_complete();
  return;
}
