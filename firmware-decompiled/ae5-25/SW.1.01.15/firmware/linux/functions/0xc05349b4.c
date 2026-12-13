// 功能：功能未能确认；可见对 put_dec_trunc8、put_dec_part_0 的调用。
// 名称：number
// 地址：0xc05349b4
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * number(byte *param_1,byte *param_2,byte *param_3,uint param_4,int param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  int iStack_64;
  byte abStack_40 [28];

  pbVar12 = (byte *)(param_6 >> 8 & 0xff);
  bVar1 = (byte)param_6 & 0x20;
  bVar8 = pbVar12 != &DAT_0000000a & (byte)param_6 >> 6;
  iStack_64 = param_5 >> 8;
  uVar3 = param_6 & 2;
  bVar9 = (byte)param_6 & 2;
  if ((param_6 & 2) == 0) {
    bVar9 = (byte)param_6 & 0x12;
  }
  else {
    param_6._0_1_ = (byte)param_6 & 0xef;
  }
  pbVar13 = param_2;
  if (((byte)param_6 & 1) == 0) {
LAB_c0534a36:
    bVar2 = 0;
LAB_c0534a3a:
    pbVar4 = param_3;
    uVar16 = param_4;
    if (bVar8 != 0) goto LAB_c0534a42;
LAB_c0534bb8:
    if (uVar16 != 0 || pbVar12 <= pbVar4) {
      if (pbVar12 == &DAT_0000000a) {
        bVar20 = uVar16 == 0;
        if (uVar16 == 0) {
          bVar20 = pbVar4 < (byte *)0x5f5e100;
        }
        if (bVar20) {
          iVar10 = put_dec_trunc8(abStack_40,pbVar4);
        }
        else {
          iVar10 = put_dec_part_0(abStack_40,pbVar13,pbVar4,uVar16);
        }
        iVar10 = iVar10 - (int)abStack_40;
        iVar6 = iVar10 + -1;
        goto LAB_c0534a82;
      }
      pbVar13 = pbVar12 + -1;
      if (pbVar12 == &DAT_00000010) {
        iVar5 = 4;
      }
      else {
        iVar5 = 3;
      }
      goto LAB_c0534bfc;
    }
  }
  else {
    if (-1 < (int)param_4) {
      pbVar13 = param_3;
      if (((byte)param_6 & 4) == 0) {
        if (((byte)param_6 & 8) == 0) goto LAB_c0534a36;
        iStack_64 = iStack_64 + -1;
        bVar2 = 0x20;
      }
      else {
        iStack_64 = iStack_64 + -1;
        bVar2 = 0x2b;
      }
      goto LAB_c0534a3a;
    }
    pbVar13 = (byte *)-(int)param_3;
    iStack_64 = iStack_64 + -1;
    bVar2 = 0x2d;
    uVar16 = -param_4 - (uint)(param_3 != (byte *)0x0);
    pbVar4 = pbVar13;
    if (bVar8 == 0) goto LAB_c0534bb8;
LAB_c0534a42:
    if (pbVar12 == &DAT_00000010) {
      iStack_64 = iStack_64 + -2;
      if (uVar16 != 0 || &DAT_0000000f < pbVar4) {
        iVar5 = 4;
        pbVar13 = &DAT_0000000f;
        goto LAB_c0534bfc;
      }
    }
    else {
      if (param_4 != 0 || param_3 != (byte *)0x0) {
        iStack_64 = iStack_64 + -1;
      }
      if (uVar16 != 0 || pbVar12 <= pbVar4) {
        iVar5 = 3;
        pbVar13 = pbVar12 + -1;
LAB_c0534bfc:
        iVar10 = 0;
        pbVar11 = abStack_40;
        do {
          iVar6 = iVar10;
          uVar7 = (uint)pbVar4 & 0xff;
          uVar15 = uVar16 << (0x20U - iVar5 & 0xff);
          uVar17 = uVar16 >> (iVar5 - 0x20U & 0xff);
          uVar16 = uVar16 >> iVar5;
          pbVar4 = (byte *)((uint)pbVar4 >> iVar5 | uVar15 | uVar17);
          *pbVar11 = bVar1 | "0123456789ABCDEF"[uVar7 & (uint)pbVar13];
          iVar10 = iVar6 + 1;
          pbVar11 = pbVar11 + 1;
        } while (pbVar4 != (byte *)0x0 || uVar16 != 0);
        goto LAB_c0534a82;
      }
    }
  }
  iVar6 = 0;
  iVar10 = 1;
  abStack_40[0] = bVar1 | pbVar4[-0x3f91be34];
LAB_c0534a82:
  iVar5 = (int)param_6._2_2_;
  if (param_6._2_2_ < iVar10) {
    iVar5 = iVar10;
  }
  iStack_64 = iStack_64 - iVar5;
  iVar18 = iStack_64;
  if ((bVar9 == 0) && (iVar18 = iStack_64 + -1, -1 < iVar18)) {
    pbVar4 = param_1 + iStack_64;
    pbVar13 = param_1;
    do {
      param_1 = pbVar13 + 1;
      if (pbVar13 < param_2) {
        *pbVar13 = 0x20;
      }
      pbVar13 = param_1;
    } while (param_1 != pbVar4);
    iVar18 = (iStack_64 + -2) - iVar18;
  }
  pbVar13 = param_1;
  if ((bVar2 != 0) && (pbVar13 = param_1 + 1, param_1 < param_2)) {
    *param_1 = bVar2;
  }
  pbVar4 = pbVar13;
  if ((bVar8 != 0) && (pbVar12 == &DAT_00000010 || (param_3 != (byte *)0x0 || param_4 != 0))) {
    if (pbVar13 < param_2) {
      *pbVar13 = 0x30;
    }
    pbVar4 = pbVar13 + 1;
    if ((pbVar12 == &DAT_00000010) && (bVar20 = pbVar4 < param_2, pbVar4 = pbVar13 + 2, bVar20)) {
      pbVar13[1] = bVar1 | 0x58;
    }
  }
  iVar19 = iVar18;
  if (uVar3 == 0) {
    iVar19 = iVar18 + -1;
    if (-1 < iVar19) {
      pbVar13 = pbVar4 + iVar18;
      pbVar12 = pbVar4;
      do {
        pbVar4 = pbVar12 + 1;
        if (pbVar12 < param_2) {
          *pbVar12 = ((byte)param_6 & 0x10) + 0x20;
        }
        pbVar12 = pbVar4;
      } while (pbVar4 != pbVar13);
      iVar19 = (iVar18 + -2) - iVar19;
    }
  }
  pbVar12 = pbVar4;
  pbVar13 = (byte *)(iVar5 + -1);
  while (iVar10 <= (int)pbVar13) {
    if (pbVar12 < param_2) {
      *pbVar12 = 0x30;
    }
    pbVar13 = pbVar4 + ((iVar5 + -1) - (int)(pbVar12 + 1));
    pbVar12 = pbVar12 + 1;
  }
  if (-1 < iVar6) {
    pbVar11 = pbVar12 + iVar6 + 1;
    pbVar13 = abStack_40 + iVar6;
    pbVar4 = pbVar12;
    do {
      pbVar14 = pbVar4 + 1;
      if (pbVar4 < param_2) {
        *pbVar4 = *pbVar13;
      }
      pbVar13 = pbVar13 + -1;
      pbVar12 = pbVar11;
      pbVar4 = pbVar14;
    } while (pbVar11 != pbVar14);
  }
  if (iVar19 + -1 < 0) {
    return pbVar12;
  }
  pbVar13 = pbVar12;
  do {
    pbVar4 = pbVar13 + 1;
    if (pbVar13 < param_2) {
      *pbVar13 = 0x20;
    }
    pbVar13 = pbVar4;
  } while (pbVar12 + iVar19 != pbVar4);
  return pbVar12 + iVar19;
}
