// 功能：部分校验和版本：对带部分校验和的GSO IPv6报文结合nf_ip6_checksum与skb_checksum计算。
// 名称：nf_ip6_checksum_partial
// 地址：0xc06bc260
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nf_ip6_checksum_partial(int param_1,undefined4 param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if ((*(byte *)(param_1 + 0x65) & 3) != 0) {
    if ((*(byte *)(param_1 + 0x65) & 3) != 2) {
      return 0;
    }
    if (*(int *)(param_1 + 0x54) - param_3 == param_4) {
      uVar2 = nf_ip6_checksum();
      return uVar2;
    }
  }
  iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uVar1 = skb_checksum(param_1,0,param_3);
  uVar3 = *(int *)(param_1 + 0x54) - param_3;
  uVar1 = __csum_ipv6_magic(iVar4 + 8,iVar4 + 0x18,
                            uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,(uint)param_5 << 0x18,~uVar1
                           );
  *(uint *)(param_1 + 0x6c) = ~(~(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10)) >> 0x10);
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  uVar2 = __skb_checksum_complete_head(param_1,param_3 + param_4);
  return uVar2;
}
