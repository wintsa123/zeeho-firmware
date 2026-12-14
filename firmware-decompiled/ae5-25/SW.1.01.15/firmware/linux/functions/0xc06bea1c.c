// 功能：初始化IPv6 UDP校验和：检查skb校验状态，必要时用IPv6伪首部计算并设置ip_summed/CHECKSUM_COMPLETE，校验失败返回错误。
// 名称：udp6_csum_init
// 地址：0xc06bea1c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp6_csum_init(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar5 = *(uint *)(param_1 + 0x54);
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(short *)(param_1 + 0x30) = (short)uVar5;
  if (param_3 == 0x88) {
    if (*(short *)(param_2 + 6) == 0) {
      return 1;
    }
    uVar1 = *(ushort *)(param_2 + 4) << 8 | *(ushort *)(param_2 + 4) >> 8;
    uVar4 = (uint)uVar1;
    if (uVar4 != 0) {
      if (uVar4 < 8) {
        return 1;
      }
      if (uVar5 < uVar4) {
        return 1;
      }
      if (uVar4 < uVar5) {
        bVar3 = *(byte *)(param_1 + 0x65);
        *(ushort *)(param_1 + 0x30) = uVar1;
        bVar6 = (bVar3 & 3) == 2;
        *(undefined1 *)(param_1 + 0x32) = 1;
        if (bVar6) {
          bVar3 = bVar3 & 0xfc;
        }
        iVar2 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
        if (bVar6) {
          *(byte *)(param_1 + 0x65) = bVar3;
        }
        *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb;
        uVar5 = __csum_ipv6_magic(iVar2 + 8,iVar2 + 0x18,
                                  uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                  (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18,0x88000000,0);
        *(uint *)(param_1 + 0x6c) = ~(~(uVar5 + (uVar5 >> 0x10 | uVar5 << 0x10)) >> 0x10);
        return 0;
      }
    }
  }
  bVar3 = *(byte *)(param_1 + 0x65) & 3;
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb;
  if (bVar3 == 1) {
    bVar3 = *(byte *)(param_1 + 0x66);
    *(byte *)(param_1 + 0x66) = bVar3 | 4;
    if ((bVar3 & 0x30) == 0) {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    }
    else {
      *(byte *)(param_1 + 0x66) = bVar3 & 0xcf | 4 | (byte)((((bVar3 & 0x3f) >> 4) + 3 & 3) << 4);
    }
    goto LAB_c06bea5e;
  }
  if (((bVar3 == 3) &&
      (-1 < (int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                 (uint)*(ushort *)(param_1 + 0x6c)))) || (*(short *)(param_2 + 6) == 0)) {
LAB_c06bea52:
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    uVar5 = __csum_ipv6_magic(iVar2 + 8,iVar2 + 0x18,
                              uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                              (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18,param_3 << 0x18,0);
    uVar5 = ~(~(uVar5 + (uVar5 >> 0x10 | uVar5 << 0x10)) >> 0x10);
    if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
      uVar4 = (uint)CARRY4(*(uint *)(param_1 + 0x6c),uVar5) + *(uint *)(param_1 + 0x6c) + uVar5;
      if (~(uVar4 + (uVar4 >> 0x10 | uVar4 * 0x10000)) >> 0x10 == 0) goto LAB_c06bea52;
    }
    else if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x19) < 0) {
      return 1;
    }
    *(uint *)(param_1 + 0x6c) = uVar5;
    if (*(uint *)(param_1 + 0x54) < 0x4d) {
      uVar5 = __skb_checksum_complete(param_1);
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (uVar5 == 0) << 2;
      if (uVar5 != 0) {
        return uVar5;
      }
    }
  }
LAB_c06bea5e:
  if ((*(uint *)(param_1 + 100) & 0x40300) != 0x200) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x66) & 8) != 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  }
  return *(byte *)(param_1 + 0x66) & 8;
}
