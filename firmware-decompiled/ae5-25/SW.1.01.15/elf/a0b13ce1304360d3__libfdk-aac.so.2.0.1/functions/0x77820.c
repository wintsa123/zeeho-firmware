// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a4638、memcpy、FUN_00077718、FUN_000a8b30，操作全局量 LAB_00077a38、LAB_0007783e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077820
// 地址：0x77820
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00077820(int param_1,uint *param_2,void *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  short sVar9;
  undefined2 uVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  short *psVar16;
  ushort *puVar17;
  int iVar18;
  char cVar19;
  ushort *puVar20;
  int unaff_lr;
  undefined1 auStack_98 [116];

  cVar19 = *(char *)(param_1 + 5);
  if (cVar19 == '\0') {
    if (*(char *)((int)param_3 + 0x96) == '\0') {
      bVar8 = *(byte *)(param_1 + 6);
      uVar13 = (uint)*(byte *)((int)param_3 + 0x95) - (uint)bVar8;
      if (*(byte *)((int)param_2 + 6) == uVar13) goto LAB_00077a38;
      cVar19 = '\x01';
      goto LAB_0007783e;
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      bVar8 = *(byte *)(param_1 + 6);
      cVar19 = '\x01';
      uVar13 = (uint)*(byte *)((int)param_3 + 0x95) - (uint)bVar8;
      goto LAB_0007783e;
    }
    uVar13 = (uint)*(byte *)((int)param_3 + 0x95) - (uint)*(byte *)(param_1 + 6);
    bVar8 = *(byte *)((int)param_2 + 6);
    uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
    iVar6 = (uint)*(byte *)((int)param_2 + 7) - (uint)bVar8;
    iVar18 = *(byte *)((int)param_2 + 7) - uVar13;
    if (iVar18 < 1) {
      iVar18 = iVar6;
    }
    else {
      bVar8 = (byte)uVar13;
    }
    iVar6 = FUN_000a4638(iVar6);
    iVar18 = FUN_000a4638(iVar18);
    uVar15 = param_2[0x10];
    uVar13 = param_2[0x11];
    *(byte *)((int)param_2 + 6) = bVar8;
    *(byte *)((int)param_2 + 0x19) = bVar8;
    if (uVar15 != 2) {
      if (*(char *)((int)param_2 + 0xf) == '\0') {
        bVar8 = *(byte *)(param_1 + 0x28);
      }
      else {
        bVar8 = *(byte *)(param_1 + 0x29);
      }
      if (bVar8 != 0) {
        psVar14 = (short *)((int)param_2 + 0x4e);
        psVar11 = psVar14 + bVar8;
        do {
          psVar14 = psVar14 + 1;
          *psVar14 = *psVar14 + (short)(((iVar6 - iVar18) * 8 >> 0x10) >> (uVar13 + 0xb & 0xff));
        } while (psVar11 != psVar14);
      }
    }
    uVar13 = *(uint *)((int)param_3 + 0x7c);
    if ((uVar13 != uVar15) && (uVar12 = (uint)*(byte *)(param_1 + 0x29), uVar12 != 0)) {
      iVar18 = 0;
      do {
        if (uVar13 == 2) {
          uVar10 = 0xc;
          if (param_4 != 0) {
            uVar10 = *(undefined2 *)(param_4 + iVar18 * 2);
          }
LAB_00077a10:
          *(undefined2 *)((int)param_3 + iVar18 * 2) = uVar10;
          uVar12 = (uint)*(byte *)(param_1 + 0x29);
        }
        else {
          if (param_4 != 0 && uVar15 == 1) {
            uVar10 = (undefined2)
                     ((int)*(short *)((int)param_3 + iVar18 * 2) +
                      (int)*(short *)(param_4 + iVar18 * 2) >> 1);
            goto LAB_00077a10;
          }
          if (uVar15 == 2) {
            *(undefined2 *)((int)param_3 + iVar18 * 2) = 0xc;
            uVar12 = (uint)*(byte *)(param_1 + 0x29);
          }
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)uVar12);
    }
LAB_00077a38:
    memcpy(auStack_98,param_3,0x70);
    FUN_00077718(param_1,param_2,param_3);
    uVar13 = param_2[0x11];
    uVar15 = *param_2;
    if (uVar13 == 1) {
      uVar12 = 0x23;
    }
    else {
      uVar12 = 0x46;
    }
    if ((int)uVar15 < 1) {
      if (*(char *)(param_1 + 0x29) == '\0') {
        cVar19 = '\0';
        goto LAB_0007792a;
      }
      bVar3 = false;
LAB_00077a86:
      psVar14 = (short *)((int)param_3 + -2);
      iVar18 = 0;
      do {
        psVar14 = psVar14 + 1;
        iVar18 = iVar18 + 1;
        uVar7 = (int)*psVar14 & ~((int)*psVar14 >> 0x1f);
        if ((int)uVar12 <= (int)uVar7) {
          uVar7 = uVar12;
        }
        *psVar14 = (short)uVar7;
      } while (iVar18 < (int)(uint)*(byte *)(param_1 + 0x29));
      if (bVar3) {
LAB_00077aae:
        *(undefined1 *)(param_1 + 5) = 1;
        memcpy(param_3,auStack_98,0x70);
        FUN_00077820(param_1,param_2,param_3,param_4);
        return;
      }
      goto LAB_000778f6;
    }
    puVar17 = (ushort *)((int)param_2 + 0x4e);
    puVar20 = puVar17 + uVar15;
    bVar3 = false;
    do {
      puVar17 = puVar17 + 1;
      if (uVar12 < *puVar17) {
        bVar3 = true;
      }
    } while (puVar20 != puVar17);
    if (*(char *)(param_1 + 0x29) != '\0') goto LAB_00077a86;
    cVar19 = '\0';
    if (bVar3) goto LAB_00077aae;
  }
  else {
    bVar8 = *(byte *)(param_1 + 6);
    uVar13 = (uint)*(byte *)((int)param_3 + 0x95) - (uint)bVar8;
LAB_0007783e:
    uVar15 = *(uint *)((int)param_3 + 0x7c);
    bVar2 = (byte)uVar13 & ~(byte)((int)uVar13 >> 0x1f);
    bVar1 = *(byte *)((int)param_3 + 0x94);
    sVar4 = 1;
    uVar13 = *(uint *)((int)param_3 + 0x80);
    param_2[0x10] = uVar15;
    param_2[0x11] = (uint)bVar1;
    if (uVar15 == 2) {
      unaff_lr = 0xc;
    }
    param_2[0xb] = uVar13;
    if (uVar15 != 2) {
      unaff_lr = 0;
    }
    param_2[0xc] = *(uint *)((int)param_3 + 0x84);
    param_2[0xd] = *(uint *)((int)param_3 + 0x88);
    param_2[0xe] = *(uint *)((int)param_3 + 0x8c);
    uVar13 = *(uint *)((int)param_3 + 0x90);
    *(byte *)((int)param_2 + 6) = bVar2;
    *(byte *)((int)param_2 + 0x19) = bVar2;
    param_2[0xf] = uVar13;
    *(byte *)((int)param_2 + 7) = bVar8;
    *(byte *)((int)param_2 + 0x1a) = bVar8;
    *(undefined1 *)((int)param_2 + 5) = 1;
    *(undefined1 *)((int)param_2 + 0xf) = 1;
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined1 *)((int)param_2 + 0x17) = 0xff;
    uVar13 = (uint)*(byte *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0x21) = 1;
    *param_2 = uVar13;
    if (*(char *)(param_1 + 0x22) == '\0') {
      unaff_lr = unaff_lr << 1;
      sVar4 = 2;
    }
    if (uVar13 != 0) {
      psVar14 = (short *)((int)param_3 + -2);
      psVar16 = psVar14 + uVar13;
      psVar11 = (short *)((int)param_2 + 0x4e);
      do {
        psVar14 = psVar14 + 1;
        if (unaff_lr < *psVar14) {
          sVar9 = -sVar4;
        }
        else {
          sVar9 = sVar4;
        }
        psVar11 = psVar11 + 1;
        *psVar11 = sVar9;
      } while (psVar16 != psVar14);
    }
    *(undefined1 *)((int)param_2 + 0x29) = 1;
    FUN_000a8b30(param_2 + 0xf4,0x14);
    FUN_000a8b30(param_2 + 0x12,8);
    FUN_00077718(param_1,param_2,param_3);
    uVar13 = param_2[0x11];
    uVar15 = *param_2;
LAB_000778f6:
    if ((int)uVar15 < 1) goto LAB_0007792a;
  }
  puVar17 = (ushort *)((int)param_2 + 0x4e);
  iVar18 = 0;
  do {
    puVar17 = puVar17 + 1;
    iVar18 = iVar18 + 1;
    if ((1 - uVar13 & (int)(short)*puVar17) == 0) {
      uVar5 = 0x4000;
    }
    else {
      uVar5 = 0x5a80;
    }
    *puVar17 = (short)((int)(short)*puVar17 >> (1 - uVar13 & 0xff)) + 0x17U & 0x3f | uVar5;
  } while (iVar18 < (int)uVar15);
LAB_0007792a:
  *(char *)(param_1 + 5) = cVar19;
  return;
}
