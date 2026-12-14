// 功能：校验IPv6组播报文的ICMPv6校验和：必要时__skb_checksum_complete并更新ip_summed。
// 名称：ipv6_mc_validate_checksum
// 地址：0xc06c0060
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_mc_validate_checksum(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;

  bVar3 = *(byte *)(param_1 + 0x65) & 3;
  bVar1 = *(byte *)(param_1 + 0x66) & 0xfb;
  *(byte *)(param_1 + 0x66) = bVar1;
  if (bVar3 == 1) {
    bVar1 = *(byte *)(param_1 + 0x66);
    *(byte *)(param_1 + 0x66) = bVar1 | 4;
    if ((bVar1 & 0x30) == 0) {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
      return bVar1 & 0x30;
    }
    *(byte *)(param_1 + 0x66) = bVar1 & 0xcf | 4 | (byte)((((bVar1 & 0x3f) >> 4) + 3 & 3) << 4);
    return 0;
  }
  if (((int)((uint)bVar1 << 0x1d) < 0) ||
     ((bVar3 == 3 &&
      (-1 < (int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                 (uint)*(ushort *)(param_1 + 0x6c)))))) {
LAB_c06c0084:
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x54);
  iVar2 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uVar4 = __csum_ipv6_magic(iVar2 + 8,iVar2 + 0x18,
                            uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                            (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,0x3a000000,0);
  uVar4 = ~(~(uVar4 + (uVar4 >> 0x10 | uVar4 << 0x10)) >> 0x10);
  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    uVar5 = (uint)CARRY4(*(uint *)(param_1 + 0x6c),uVar4) + *(uint *)(param_1 + 0x6c) + uVar4;
    if (~(uVar5 + (uVar5 >> 0x10 | uVar5 * 0x10000)) >> 0x10 == 0) goto LAB_c06c0084;
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x19) < 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x6c) = uVar4;
  uVar4 = __skb_checksum_complete(param_1);
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (uVar4 == 0) << 2;
  return uVar4;
}
