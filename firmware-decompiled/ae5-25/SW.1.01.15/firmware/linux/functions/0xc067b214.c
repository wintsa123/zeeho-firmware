// 功能：校验IGMP组播报文skb的校验和：按需要调用__skb_checksum_complete，返回校验和结果。
// 名称：ip_mc_validate_checksum
// 地址：0xc067b214
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip_mc_validate_checksum(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;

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
  if (bVar3 == 3) {
    if (-1 < (int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                  (uint)*(ushort *)(param_1 + 0x6c))) {
LAB_c067b272:
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
      return 0;
    }
  }
  else if (bVar3 == 2) {
    uVar2 = *(uint *)(param_1 + 0x6c);
    if (~(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10)) >> 0x10 == 0) goto LAB_c067b272;
    goto LAB_c067b246;
  }
  if ((int)((uint)bVar1 << 0x19) < 0) {
    return 1;
  }
LAB_c067b246:
  *(undefined4 *)(param_1 + 0x6c) = 0;
  uVar2 = __skb_checksum_complete(param_1);
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (uVar2 == 0) << 2;
  return uVar2;
}
