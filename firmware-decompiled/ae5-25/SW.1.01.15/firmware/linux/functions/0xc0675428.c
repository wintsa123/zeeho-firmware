// 功能：IPv4 UDP GRO 接收：拉取 UDP 头并记录网络头偏移，按 skb 校验和状态处理 UDP 校验与 GRO 校验和完成，设置 CHECKSUM 标志后调用 udp_gro_receive 聚合到同流。
// 名称：udp4_gro_receive
// 地址：0xc0675428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp4_gro_receive(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;

  iVar10 = *(int *)(param_2 + 0x20);
  uVar8 = iVar10 + 8;
  if (*(uint *)(param_2 + 0x1c) < uVar8) {
    uVar6 = *(uint *)(param_2 + 0x54);
    if ((uVar6 - *(int *)(param_2 + 0x58) < uVar8) &&
       ((uVar6 < uVar8 ||
        (iVar7 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar6) + uVar8), iVar7 == 0)))
       ) goto LAB_c06755c2;
    iVar7 = *(int *)(param_2 + 0xa8);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  else {
    iVar7 = *(int *)(param_2 + 0x18);
  }
  iVar10 = iVar10 + iVar7;
  if (iVar10 == 0) goto LAB_c06755c2;
  if (*(short *)(param_2 + 0x24) != 0) goto LAB_c06754f6;
  sVar4 = *(short *)(iVar10 + 6);
  bVar5 = *(byte *)(param_2 + 0x65) & 3;
  if (bVar5 == 3) {
    uVar8 = *(uint *)(param_2 + 0x20);
    if ((uint)*(ushort *)(param_2 + 0x6c) - (*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4)) <
        uVar8) goto LAB_c0675472;
    uVar6 = (uint)*(byte *)(param_2 + 0x32);
    if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) goto LAB_c067549a;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x20);
LAB_c0675472:
    bVar1 = *(byte *)(param_2 + 0x32);
    uVar6 = (uint)bVar1;
    if ((*(ushort *)(param_2 + 0x2a) == uVar8) || (sVar4 == 0 || (bVar1 & 0x38) != 0)) {
joined_r0xc0675602:
      if ((bVar1 & 0x38) != 0) {
LAB_c067549a:
        *(byte *)(param_2 + 0x32) = (byte)uVar6 & 199 | (byte)((((uVar6 & 0x3f) >> 3) + 7 & 7) << 3)
        ;
        sVar4 = *(short *)(iVar10 + 6);
        goto LAB_c06754aa;
      }
      bVar5 = *(byte *)(param_2 + 0x65) & 3;
    }
    else {
      if (*(int *)(param_2 + 0x18) == 0) {
        iVar3 = *(int *)(param_2 + 0xa8);
        iVar7 = iVar3;
      }
      else {
        iVar3 = *(int *)(param_2 + 0xa8);
        iVar7 = *(int *)(param_2 + 0x18);
      }
      iVar7 = iVar7 + ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) - iVar3);
      uVar8 = (*(int *)(param_2 + 0x54) + 0x11) - uVar8;
      uVar9 = *(uint *)(iVar7 + 0xc);
      uVar12 = *(uint *)(iVar7 + 0x10);
      uVar11 = uVar12 + uVar9;
      uVar8 = uVar8 >> 8 | uVar8 * 0x1000000;
      uVar8 = uVar11 + uVar8 + CARRY4(uVar12,uVar9) +
              (uint)(CARRY4(uVar11,uVar8) || CARRY4(uVar11 + uVar8,(uint)CARRY4(uVar12,uVar9)));
      if ((-1 < (int)(uVar6 << 0x1d)) ||
         (uVar6 = (uint)CARRY4(*(uint *)(param_2 + 0x34),uVar8) + *(uint *)(param_2 + 0x34) + uVar8,
         ~(uVar6 + (uVar6 >> 0x10 | uVar6 * 0x10000)) >> 0x10 != 0)) {
        *(uint *)(param_2 + 0x34) = uVar8;
        iVar7 = __skb_gro_checksum_complete(param_2);
        if (iVar7 != 0) {
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x65) << 0x1e)) {
            *(byte *)(param_2 + 0x66) = *(byte *)(param_2 + 0x66) | 0x40;
          }
LAB_c06755c2:
          *(undefined2 *)(param_2 + 0x24) = 1;
          return 0;
        }
        bVar1 = *(byte *)(param_2 + 0x32);
        uVar6 = (uint)bVar1;
        goto joined_r0xc0675602;
      }
    }
    if (bVar5 == 1) {
      bVar5 = *(byte *)(param_2 + 0x66);
      if ((bVar5 & 0x30) == 0x30) goto LAB_c067562e;
      *(byte *)(param_2 + 0x66) = bVar5 & 0xcf | (byte)((((bVar5 & 0x3f) >> 4) + 1 & 3) << 4);
      sVar4 = *(short *)(iVar10 + 6);
    }
    else if (bVar5 == 0) {
      *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffcffcff | 0x100;
      sVar4 = *(short *)(iVar10 + 6);
    }
    else {
LAB_c067562e:
      sVar4 = *(short *)(iVar10 + 6);
    }
  }
LAB_c06754aa:
  if ((sVar4 != 0) && ((*(byte *)(param_2 + 0x32) & 0x3c) == 0)) {
    iVar7 = *(int *)(param_2 + 0x18);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_2 + 0xa8);
      iVar3 = iVar7;
    }
    else {
      iVar3 = *(int *)(param_2 + 0xa8);
    }
    iVar7 = iVar7 + ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) - iVar3);
    uVar8 = (*(int *)(param_2 + 0x54) + 0x11) - *(int *)(param_2 + 0x20);
    uVar11 = *(uint *)(iVar7 + 0xc);
    uVar6 = *(uint *)(iVar7 + 0x10);
    *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 4;
    uVar9 = uVar6 + uVar11;
    uVar8 = uVar8 >> 8 | uVar8 * 0x1000000;
    *(uint *)(param_2 + 0x34) =
         ~(uVar9 + uVar8 + CARRY4(uVar6,uVar11) +
          (uint)(CARRY4(uVar9,uVar8) || CARRY4(uVar9 + uVar8,(uint)CARRY4(uVar6,uVar11))));
  }
LAB_c06754f6:
  *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) & 0xfe;
  uVar2 = udp_gro_receive(param_1,param_2,iVar10,0xc0673bcd);
  return uVar2;
}
