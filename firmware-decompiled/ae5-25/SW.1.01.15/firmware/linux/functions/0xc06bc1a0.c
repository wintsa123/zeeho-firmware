// 功能：为netfilter处理后的IPv6报文重算L4校验和：按协议定位L4头并用IPv6伪首部__csum_ipv6_magic更新校验和。
// 名称：nf_ip6_checksum
// 地址：0xc06bc1a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_ip6_checksum(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  if ((*(byte *)(param_1 + 0x65) & 3) == 0) {
    uVar7 = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
            param_4 >> 0x18;
LAB_c06bc1da:
    iVar3 = *(int *)(param_1 + 0x54);
    uVar2 = skb_checksum(param_1,0,param_3);
    uVar4 = iVar3 - param_3;
    uVar2 = __csum_ipv6_magic(iVar5 + 8,iVar5 + 0x18,
                              uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 |
                              (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,uVar7,~uVar2);
    *(uint *)(param_1 + 0x6c) = ~(~(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10)) >> 0x10);
    uVar1 = __skb_checksum_complete(param_1);
    return uVar1;
  }
  if (((*(byte *)(param_1 + 0x65) & 3) == 2) && (param_2 < 2)) {
    uVar6 = *(uint *)(param_1 + 0x6c);
    uVar4 = *(int *)(param_1 + 0x54) - param_3;
    uVar2 = skb_checksum(param_1,0);
    uVar7 = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
            param_4 >> 0x18;
    uVar2 = __csum_ipv6_magic(iVar5 + 8,iVar5 + 0x18,
                              uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 |
                              (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,uVar7,
                              uVar6 + ~uVar2 + (uint)CARRY4(uVar6,~uVar2));
    if (~(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10)) >> 0x10 != 0) goto LAB_c06bc1da;
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc | 1;
  }
  return 0;
}
