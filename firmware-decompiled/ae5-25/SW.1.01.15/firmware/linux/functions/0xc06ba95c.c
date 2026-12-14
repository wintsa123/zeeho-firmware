// 功能：IPv6 UDP GRO接收：检查UDP头与长度，按__csum_ipv6_magic校验校验和，满足条件时调用udp_gro_receive合并同流skb。
// 名称：udp6_gro_receive
// 地址：0xc06ba95c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp6_gro_receive(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar9 = *(int *)(param_2 + 0x20);
  uVar8 = iVar9 + 8;
  if (*(uint *)(param_2 + 0x1c) < uVar8) {
    uVar5 = *(uint *)(param_2 + 0x54);
    if ((uVar5 - *(int *)(param_2 + 0x58) < uVar8) &&
       ((uVar5 < uVar8 ||
        (iVar6 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar5) + uVar8), iVar6 == 0)))
       ) goto LAB_c06bab18;
    iVar6 = *(int *)(param_2 + 0xa8);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  else {
    iVar6 = *(int *)(param_2 + 0x18);
  }
  iVar9 = iVar9 + iVar6;
  if (iVar9 == 0) goto LAB_c06bab18;
  if (*(short *)(param_2 + 0x24) != 0) goto LAB_c06baa46;
  sVar3 = *(short *)(iVar9 + 6);
  if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
    uVar8 = *(uint *)(param_2 + 0x20);
    if ((uint)*(ushort *)(param_2 + 0x6c) - (*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4)) <
        uVar8) goto LAB_c06ba9a4;
    uVar5 = (uint)*(byte *)(param_2 + 0x32);
    if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) goto LAB_c06baa8c;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x20);
LAB_c06ba9a4:
    bVar1 = *(byte *)(param_2 + 0x32);
    uVar5 = (uint)bVar1;
    if (*(ushort *)(param_2 + 0x2a) == uVar8) {
LAB_c06bab22:
      if ((uVar5 & 0x38) != 0) goto LAB_c06baa8c;
    }
    else {
      if (sVar3 != 0 && (bVar1 & 0x38) == 0) {
        iVar6 = *(int *)(param_2 + 0x18);
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_2 + 0xa8);
          iVar4 = iVar6;
        }
        else {
          iVar4 = *(int *)(param_2 + 0xa8);
        }
        iVar6 = iVar6 + ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) - iVar4);
        uVar8 = *(int *)(param_2 + 0x54) - uVar8;
        uVar8 = __csum_ipv6_magic(iVar6 + 8,iVar6 + 0x18,
                                  uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 |
                                  (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18,0x11000000,0);
        uVar5 = (uint)*(byte *)(param_2 + 0x32);
        uVar8 = ~(~(uVar8 + (uVar8 >> 0x10 | uVar8 << 0x10)) >> 0x10);
        if (((int)(uVar5 << 0x1d) < 0) &&
           (uVar7 = (uint)CARRY4(*(uint *)(param_2 + 0x34),uVar8) +
                    *(uint *)(param_2 + 0x34) + uVar8,
           ~(uVar7 + (uVar7 >> 0x10 | uVar7 * 0x10000)) >> 0x10 == 0)) goto LAB_c06bab22;
        *(uint *)(param_2 + 0x34) = uVar8;
        iVar6 = __skb_gro_checksum_complete(param_2);
        if (iVar6 != 0) {
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x65) << 0x1e)) {
            *(byte *)(param_2 + 0x66) = *(byte *)(param_2 + 0x66) | 0x40;
          }
LAB_c06bab18:
          *(undefined2 *)(param_2 + 0x24) = 1;
          return 0;
        }
        bVar1 = *(byte *)(param_2 + 0x32);
        uVar5 = (uint)bVar1;
      }
      if ((bVar1 & 0x38) != 0) {
LAB_c06baa8c:
        *(byte *)(param_2 + 0x32) = (byte)uVar5 & 199 | (byte)((((uVar5 & 0x3f) >> 3) + 7 & 7) << 3)
        ;
        sVar3 = *(short *)(iVar9 + 6);
        goto LAB_c06ba9f0;
      }
    }
    if ((*(byte *)(param_2 + 0x65) & 3) == 1) {
      bVar1 = *(byte *)(param_2 + 0x66);
      if ((bVar1 & 0x30) == 0x30) goto LAB_c06bab7a;
      *(byte *)(param_2 + 0x66) = bVar1 & 0xcf | (byte)((((bVar1 & 0x3f) >> 4) + 1 & 3) << 4);
      sVar3 = *(short *)(iVar9 + 6);
    }
    else if ((*(byte *)(param_2 + 0x65) & 3) == 0) {
      *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffcffcff | 0x100;
      sVar3 = *(short *)(iVar9 + 6);
    }
    else {
LAB_c06bab7a:
      sVar3 = *(short *)(iVar9 + 6);
    }
  }
LAB_c06ba9f0:
  if ((sVar3 != 0) && ((*(byte *)(param_2 + 0x32) & 0x3c) == 0)) {
    iVar6 = *(int *)(param_2 + 0x18);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_2 + 0xa8);
      iVar4 = iVar6;
    }
    else {
      iVar4 = *(int *)(param_2 + 0xa8);
    }
    iVar6 = iVar6 + ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) - iVar4);
    uVar8 = *(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x20);
    uVar8 = __csum_ipv6_magic(iVar6 + 8,iVar6 + 0x18,
                              uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 |
                              (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18,0x11000000,0);
    *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 4;
    *(uint *)(param_2 + 0x34) = ~(uVar8 + (uVar8 >> 0x10 | uVar8 << 0x10)) >> 0x10;
  }
LAB_c06baa46:
  *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) | 1;
  uVar2 = udp_gro_receive(param_1,param_2,iVar9,0xc06adcdd);
  return uVar2;
}
