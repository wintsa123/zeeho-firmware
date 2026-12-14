// 功能：用skb中的源目的地址调用__ipv6_select_ident生成IPv6分片ID。
// 名称：ipv6_select_ident
// 地址：0xc06bee64
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_select_ident(void)

{
  uint uVar1;

  uVar1 = __ipv6_select_ident();
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
