// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c23b4，操作全局量 DAT_00583380、DAT_005832dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_003a7f9c
// 地址：0x3a7f9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a7f9c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  code *pcVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  undefined4 uVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  bool bVar37;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  uint local_60;
  int local_5c;
  int local_58;
  code *local_54;
  int local_50;
  int local_4c;
  int local_48;
  code *local_44;
  int local_40;
  int *local_3c;
  int local_38;

  iVar13 = *(int *)(param_1 + 0x44c);
  iVar35 = *(int *)(param_1 + 0x43c);
  iVar14 = *(int *)(param_1 + 0x454);
  iVar24 = *(int *)(param_1 + 0x468);
  uVar25 = *(undefined4 *)(param_1 + 0x46c);
  bVar1 = *(byte *)((uint)*(byte *)(iVar35 + 3) + param_1 + 0x485);
  piVar26 = *(int **)((uint)bVar1 * 0xc + param_1 + 0x490);
  iVar15 = (short)(ushort)bVar1 * 0xc + 0x490 + param_1;
  iVar16 = piVar26[0x12];
  iVar27 = piVar26[0x11];
  if (*(char *)(iVar35 + 2) != '\0') {
    bVar1 = *(byte *)((uint)*(byte *)(iVar35 + 4) + param_1 + 0x485);
    local_3c = *(int **)((uint)bVar1 * 0xc + param_1 + 0x490);
    local_38 = (short)(ushort)bVar1 * 0xc + 0x490 + param_1;
    local_80 = local_3c[0x11];
    local_7c = local_3c[0x12];
  }
  uVar6 = *(uint *)(iVar35 + 0x30);
  if (uVar6 < 10) {
    iVar2 = iVar13 * 8 + ((int)*(short *)(iVar35 + 0x12) >> 3);
    uVar32 = (int)*(short *)(iVar35 + 0x12) & 7;
    bVar37 = uVar32 != 0;
    bVar1 = (&DAT_00583380)[uVar6];
    uVar21 = (uint)(byte)(&DAT_005832dc)[uVar6 * 2];
    uVar6 = (uint)(byte)(&DAT_005832dd)[uVar6 * 2];
    iVar7 = iVar14 * 8 + ((int)*(short *)(iVar35 + 0x10) >> 3);
    iVar31 = piVar26[8];
    local_60 = param_1 + (*(int *)(iVar35 + 0xc) + 0xc + (uint)bVar1 * 4) * 0x20;
    uVar30 = (int)*(short *)(iVar35 + 0x10) & 7;
    pcVar9 = (code *)(uVar6 * 4);
    local_5c = uVar21 * 4;
    pcVar20 = pcVar9 + iVar2;
    uVar8 = *(undefined4 *)(param_1 + 0x45c);
    if (bVar37) {
      pcVar20 = pcVar20 + 4;
    }
    iVar17 = *piVar26 + iVar2 * iVar31 + iVar7;
    pcVar11 = pcVar9;
    if (bVar37) {
      pcVar11 = (code *)&DAT_00000004;
    }
    if (bVar37) {
      local_54 = pcVar11;
    }
    if (!bVar37) {
      local_54 = (code *)0x0;
    }
    FUN_002c23b4(iVar15,(int)(pcVar20 + 7) >> 6 & ~((int)(pcVar20 + 7) >> 0x1f),0);
    if (uVar30 == 0) {
      iVar33 = 0;
    }
    else {
      iVar33 = 3;
    }
    uVar22 = uVar32;
    uVar23 = uVar32;
    if (iVar7 < iVar33) {
LAB_003a8bc2:
      local_54 = *(code **)(param_1 + 0x400);
      if (uVar32 == 0) goto LAB_003a89b4;
      uVar22 = iVar31 * 3;
      iVar2 = iVar2 + -3;
      uVar23 = iVar31 * -3;
      if (uVar30 == 0) goto LAB_003a8bea;
LAB_003a89ba:
      iVar17 = (iVar17 - uVar22) + -3;
      uVar23 = 3;
      iVar34 = local_5c + 7;
      uVar22 = 0xf3;
      if (uVar32 == 0) goto LAB_003a8bfe;
LAB_003a89d0:
      uVar23 = uVar22;
      (*local_54)(param_1 + 0x75e0,iVar17,0x50,iVar31,iVar34,pcVar9 + 7,iVar7 - iVar33,iVar2,iVar27,
                  iVar16);
LAB_003a89f8:
      iVar17 = uVar23 + param_1 + 0x75e0;
      iVar31 = 0x50;
    }
    else {
      if (uVar32 == 0) {
        if (-1 < iVar2) goto LAB_003a8b9e;
        local_54 = *(code **)(param_1 + 0x400);
LAB_003a89b4:
        if (uVar30 != 0) goto LAB_003a89ba;
LAB_003a8bea:
        iVar17 = uVar23 + iVar17;
        uVar23 = uVar30;
        iVar34 = local_5c;
        uVar22 = 0xf0;
        if (uVar32 != 0) goto LAB_003a89d0;
LAB_003a8bfe:
        (*local_54)(param_1 + 0x75e0,iVar17,0x50,iVar31,iVar34,pcVar9,iVar7 - iVar33,iVar2,iVar27,
                    iVar16);
        goto LAB_003a89f8;
      }
      if (iVar2 < 3) {
        local_54 = *(code **)(param_1 + 0x400);
        iVar2 = iVar2 + -3;
        uVar22 = iVar31 * 3;
        uVar23 = iVar31 * -3;
        goto LAB_003a89b4;
      }
LAB_003a8b9e:
      iVar34 = iVar7 + 4;
      if (uVar30 == 0) {
        iVar34 = iVar7;
      }
      if (((int)(iVar27 + uVar21 * -4) < iVar34) ||
         ((int)(iVar16 + uVar6 * -4) < (int)(local_54 + iVar2))) goto LAB_003a8bc2;
    }
    if (uVar30 != 0) {
      local_60 = local_60 + 8;
    }
    (**(code **)(local_60 + (uint)(uVar32 != 0) * 4))
              (uVar8,iVar24,iVar17,iVar31,pcVar9,uVar30 << 1,uVar32 << 1);
    if (*(char *)(iVar35 + 2) != '\0') {
      uVar30 = (int)*(short *)(iVar35 + 0x14) & 7;
      iVar2 = local_3c[8];
      iVar7 = iVar14 * 8 + ((int)*(short *)(iVar35 + 0x14) >> 3);
      iVar31 = iVar13 * 8 + ((int)*(short *)(iVar35 + 0x16) >> 3);
      uVar32 = (int)*(short *)(iVar35 + 0x16) & 7;
      pcVar20 = pcVar9 + iVar31;
      if (uVar32 == 0) {
        local_54 = (code *)0x0;
      }
      else {
        pcVar20 = pcVar20 + 4;
      }
      iVar33 = param_1 + ((uint)bVar1 * 4 + *(int *)(iVar35 + 0xc)) * 0x20;
      local_60 = iVar33 + 400;
      uVar8 = *(undefined4 *)(param_1 + 0x45c);
      iVar17 = *local_3c + iVar31 * iVar2 + iVar7;
      if (uVar32 != 0) {
        local_54 = (code *)&DAT_00000004;
      }
      FUN_002c23b4(local_38,(int)(pcVar20 + 7) >> 6 & ~((int)(pcVar20 + 7) >> 0x1f),0);
      if (uVar30 == 0) {
        iVar34 = 0;
      }
      else {
        iVar34 = 3;
      }
      uVar23 = uVar32;
      uVar22 = uVar32;
      if (iVar7 < iVar34) {
LAB_003a8aaa:
        pcVar20 = *(code **)(param_1 + 0x400);
        if (uVar32 != 0) {
          iVar31 = iVar31 + -3;
          uVar23 = iVar2 * -3;
          uVar22 = iVar2 * 3;
        }
joined_r0x003a97fe:
        if (uVar30 == 0) {
          iVar18 = uVar23 + iVar17;
          iVar17 = 0;
          iVar28 = 0xf0;
          if (uVar32 == 0) goto LAB_003a9812;
LAB_003a8ae2:
          iVar17 = iVar28;
          (*pcVar20)(param_1 + 0x75e0,iVar18,0x50,iVar2,local_5c,pcVar9 + 7,iVar7 - iVar34,iVar31,
                     local_80,local_7c);
        }
        else {
          iVar18 = (iVar17 - uVar22) + -3;
          local_5c = local_5c + 7;
          iVar17 = 3;
          iVar28 = 0xf3;
          if (uVar32 != 0) goto LAB_003a8ae2;
LAB_003a9812:
          (*pcVar20)(param_1 + 0x75e0,iVar18,0x50,iVar2,local_5c,pcVar9,iVar7 - iVar34,iVar31,
                     local_80,local_7c);
        }
        iVar17 = iVar17 + param_1 + 0x75e0;
        iVar2 = 0x50;
      }
      else {
        if (uVar32 == 0) {
          if (-1 < iVar31) goto LAB_003a991c;
          pcVar20 = *(code **)(param_1 + 0x400);
          goto joined_r0x003a97fe;
        }
        if (iVar31 < 3) {
          pcVar20 = *(code **)(param_1 + 0x400);
          iVar31 = iVar31 + -3;
          uVar23 = iVar2 * -3;
          uVar22 = iVar2 * 3;
          goto joined_r0x003a97fe;
        }
LAB_003a991c:
        iVar28 = iVar7 + 4;
        if (uVar30 == 0) {
          iVar28 = iVar7;
        }
        if (((int)(local_80 + uVar21 * -4) < iVar28) ||
           ((int)(local_7c + uVar6 * -4) < (int)(local_54 + iVar31))) goto LAB_003a8aaa;
      }
      if (uVar30 != 0) {
        local_60 = iVar33 + 0x198;
      }
      (**(code **)(local_60 + (uint)(uVar32 != 0) * 4))
                (uVar8,iVar24,iVar17,iVar2,pcVar9,uVar30 << 1,uVar32 << 1);
      goto LAB_003a8b3a;
    }
LAB_003a8c24:
    uVar32 = *(uint *)(iVar35 + 0x30);
    local_5c = iVar27 + 1 >> 1;
    local_58 = iVar16 + 1 >> 1;
    uVar6 = (uint)(byte)(&DAT_0058338d)[uVar32];
    local_70 = (uint)(byte)(&DAT_005832f6)[uVar32 * 2] << 2;
    local_88 = (uint)(byte)(&DAT_005832f7)[uVar32 * 2] << 2;
LAB_003a8c5a:
    if (uVar32 < 10) goto LAB_003a8b94;
LAB_003a8c5e:
    iVar16 = (int)*(short *)(iVar35 + 0x10) + (int)*(short *)(iVar35 + 0x18) +
             (int)*(short *)(iVar35 + 0x20) + (int)*(short *)(iVar35 + 0x28);
    if (iVar16 < 1) {
      iVar24 = iVar16 + -2;
      if (iVar16 + -2 < 0) {
        iVar24 = iVar16 + 1;
      }
      iVar24 = iVar24 << 0xe;
    }
    else {
      iVar24 = (iVar16 + 2) * 0x4000;
    }
    uVar32 = iVar24 >> 0x10;
    iVar16 = (int)*(short *)(iVar35 + 0x12) + (int)*(short *)(iVar35 + 0x1a) +
             (int)*(short *)(iVar35 + 0x22) + (int)*(short *)(iVar35 + 0x2a);
    if (iVar16 < 1) {
      iVar24 = iVar16 + -2;
      if (iVar16 + -2 < 0) {
        iVar24 = iVar16 + 1;
      }
      uVar30 = (iVar24 << 0xe) >> 0x10;
    }
    else {
      uVar30 = (iVar16 + 2) * 0x4000 >> 0x10;
    }
  }
  else {
    if (uVar6 == 10) {
      iVar2 = iVar14 * 8;
      iVar31 = iVar13 * 8;
      iVar33 = piVar26[8];
      uVar32 = (int)*(short *)(iVar35 + 0x10) & 7;
      iVar34 = iVar2 + ((int)*(short *)(iVar35 + 0x10) >> 3);
      iVar17 = iVar31 + ((int)*(short *)(iVar35 + 0x12) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x12) & 7;
      bVar37 = uVar6 == 0;
      iVar7 = iVar17 + 4;
      if (!bVar37) {
        iVar7 = iVar17 + 8;
      }
      local_70 = param_1 + (*(int *)(iVar35 + 0xc) + 0x18) * 0x20;
      iVar28 = *piVar26 + iVar17 * iVar33 + iVar34;
      uVar8 = *(undefined4 *)(param_1 + 0x45c);
      if (bVar37) {
        local_54 = (code *)0x0;
      }
      if (!bVar37) {
        local_54 = (code *)&DAT_00000004;
      }
      FUN_002c23b4(iVar15,iVar7 + 7 >> 6 & ~(iVar7 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar34 < iVar7) {
LAB_003a9a80:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar17 = iVar17 + -3;
          uVar30 = iVar33 * 3;
          uVar21 = iVar33 * -3;
        }
LAB_003a93de:
        iVar18 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar3 = uVar21 + iVar28;
          iVar19 = 0xf0;
          local_54 = (code *)0x8;
          iVar28 = 0;
        }
        else {
          iVar19 = 0xf3;
          iVar3 = (iVar28 - uVar30) + -3;
          iVar28 = 3;
          local_54 = (code *)0xf;
        }
        if (uVar6 == 0) {
          (*pcVar9)(iVar18,iVar3,0x50,iVar33,local_54,4,iVar34 - iVar7,iVar17,iVar27,iVar16);
        }
        else {
          (*pcVar9)(iVar18,iVar3,0x50,iVar33,local_54,0xb,iVar34 - iVar7,iVar17,iVar27,iVar16);
          iVar28 = iVar19;
        }
        iVar28 = iVar28 + iVar18;
        iVar33 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar17) goto LAB_003a9a60;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a93de;
        }
        if (iVar17 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar17 = iVar17 + -3;
          uVar30 = iVar33 * 3;
          uVar21 = iVar33 * -3;
          goto LAB_003a93de;
        }
LAB_003a9a60:
        iVar18 = iVar34 + 4;
        if (uVar32 == 0) {
          iVar18 = iVar34;
        }
        if ((iVar27 + -8 < iVar18) || (iVar16 + -4 < (int)(local_54 + iVar17))) goto LAB_003a9a80;
      }
      if (uVar32 != 0) {
        local_70 = local_70 + 8;
      }
      iVar7 = 4;
      (**(code **)(local_70 + (uint)(uVar6 != 0) * 4))
                (uVar8,iVar24,iVar28,iVar33,4,uVar32 << 1,uVar6 << 1);
      iVar17 = iVar2 + ((int)*(short *)(iVar35 + 0x20) >> 3);
      uVar32 = (int)*(short *)(iVar35 + 0x20) & 7;
      iVar28 = iVar31 + 4 + ((int)*(short *)(iVar35 + 0x22) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x22) & 7;
      iVar18 = piVar26[8];
      iVar33 = *(int *)(param_1 + 0x45c);
      local_5c = param_1 + (*(int *)(iVar35 + 0xc) + 0x18) * 0x20;
      iVar34 = iVar28 + 4;
      if (uVar6 != 0) {
        iVar34 = iVar28 + 8;
      }
      iVar3 = iVar28 * iVar18 + iVar17 + *piVar26;
      if (uVar6 == 0) {
        iVar7 = 0;
      }
      FUN_002c23b4(iVar15,iVar34 + 7 >> 6 & ~(iVar34 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar34 = 0;
      }
      else {
        iVar34 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar17 < iVar34) {
LAB_003a9abc:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar28 = iVar28 + -3;
          uVar30 = iVar18 * -3;
          uVar21 = iVar18 * 3;
        }
LAB_003a94f6:
        iVar7 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar19 = uVar30 + iVar3;
          iVar4 = 0xf0;
          uVar8 = 8;
          iVar3 = 0;
        }
        else {
          iVar4 = 0xf3;
          iVar19 = (iVar3 - uVar21) + -3;
          uVar8 = 0xf;
          iVar3 = 3;
        }
        if (uVar6 == 0) {
          (*pcVar9)(iVar7,iVar19,0x50,iVar18,uVar8,4,iVar17 - iVar34,iVar28,iVar27,iVar16);
        }
        else {
          (*pcVar9)(iVar7,iVar19,0x50,iVar18,uVar8,0xb,iVar17 - iVar34,iVar28,iVar27,iVar16);
          iVar3 = iVar4;
        }
        iVar3 = iVar3 + iVar7;
        iVar18 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar28) goto LAB_003a9aa2;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a94f6;
        }
        if (iVar28 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar28 = iVar28 + -3;
          uVar30 = iVar18 * -3;
          uVar21 = iVar18 * 3;
          goto LAB_003a94f6;
        }
LAB_003a9aa2:
        iVar19 = iVar17;
        if (uVar32 != 0) {
          iVar19 = iVar17 + 4;
        }
        if ((iVar27 + -8 < iVar19) || (iVar16 + -4 < iVar7 + iVar28)) goto LAB_003a9abc;
      }
      if (uVar32 != 0) {
        local_5c = local_5c + 8;
      }
      iVar7 = 4;
      (**(code **)(local_5c + (uint)(uVar6 != 0) * 4))
                (iVar24 * 4 + iVar33,iVar24,iVar3,iVar18,4,uVar32 << 1,uVar6 << 1);
      if (*(char *)(iVar35 + 2) == '\0') goto LAB_003a8c24;
      uVar6 = (int)*(short *)(iVar35 + 0x14) & 7;
      iVar28 = iVar2 + ((int)*(short *)(iVar35 + 0x14) >> 3);
      iVar33 = local_3c[8];
      iVar34 = iVar31 + ((int)*(short *)(iVar35 + 0x16) >> 3);
      uVar32 = (int)*(short *)(iVar35 + 0x16) & 7;
      iVar17 = iVar34 + 4;
      if (uVar32 != 0) {
        iVar17 = iVar34 + 8;
      }
      if (uVar32 == 0) {
        iVar7 = 0;
      }
      uVar8 = *(undefined4 *)(param_1 + 0x45c);
      iVar18 = *local_3c + iVar34 * iVar33 + iVar28;
      iVar3 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      local_5c = iVar3 + 0x310;
      FUN_002c23b4(local_38,iVar17 + 7 >> 6 & ~(iVar17 + 7 >> 0x1f),0);
      if (uVar6 == 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = 3;
      }
      uVar30 = uVar32;
      uVar21 = uVar32;
      if (iVar28 < iVar17) {
LAB_003a9afc:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar32 != 0) {
          iVar34 = iVar34 + -3;
          uVar30 = iVar33 * -3;
          uVar21 = iVar33 * 3;
        }
LAB_003a9606:
        iVar7 = param_1 + 0x75e0;
        if (uVar6 == 0) {
          iVar19 = uVar30 + iVar18;
          iVar4 = 0xf0;
          uVar10 = 8;
          iVar18 = 0;
        }
        else {
          iVar4 = 0xf3;
          iVar19 = (iVar18 - uVar21) + -3;
          uVar10 = 0xf;
          iVar18 = 3;
        }
        if (uVar32 == 0) {
          (*pcVar9)(iVar7,iVar19,0x50,iVar33,uVar10,4,iVar28 - iVar17,iVar34,local_80,local_7c);
        }
        else {
          (*pcVar9)(iVar7,iVar19,0x50,iVar33,uVar10,0xb,iVar28 - iVar17,iVar34,local_80,local_7c);
          iVar18 = iVar4;
        }
        iVar18 = iVar18 + iVar7;
        iVar33 = 0x50;
      }
      else {
        if (uVar32 == 0) {
          if (-1 < iVar34) goto LAB_003a9adc;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a9606;
        }
        if (iVar34 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar34 = iVar34 + -3;
          uVar30 = iVar33 * -3;
          uVar21 = iVar33 * 3;
          goto LAB_003a9606;
        }
LAB_003a9adc:
        if (uVar6 == 0) {
          iVar19 = iVar28;
        }
        else {
          iVar19 = iVar28 + 4;
        }
        if ((local_80 + -8 < iVar19) || (local_7c + -4 < iVar7 + iVar34)) goto LAB_003a9afc;
      }
      if (uVar6 != 0) {
        local_5c = iVar3 + 0x318;
      }
      iVar7 = 4;
      (**(code **)(local_5c + (uint)(uVar32 != 0) * 4))
                (uVar8,iVar24,iVar18,iVar33,4,uVar6 << 1,uVar32 << 1);
      uVar6 = (int)*(short *)(iVar35 + 0x24) & 7;
      iVar34 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      iVar2 = iVar2 + ((int)*(short *)(iVar35 + 0x24) >> 3);
      iVar28 = local_3c[8];
      local_60 = iVar34 + 0x310;
      iVar33 = iVar31 + 4 + ((int)*(short *)(iVar35 + 0x26) >> 3);
      iVar31 = *(int *)(param_1 + 0x45c);
      iVar17 = iVar33 + 4;
      uVar32 = (int)*(short *)(iVar35 + 0x26) & 7;
      if (uVar32 != 0) {
        iVar17 = iVar33 + 8;
      }
      iVar18 = iVar33 * iVar28 + iVar2 + *local_3c;
      if (uVar32 == 0) {
        iVar7 = 0;
      }
      FUN_002c23b4(local_38,iVar17 + 7 >> 6 & ~(iVar17 + 7 >> 0x1f),0);
      if (uVar6 == 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = 3;
      }
      uVar30 = uVar32;
      uVar21 = uVar32;
      if (iVar2 < iVar17) {
LAB_003aa522:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar32 != 0) {
          iVar33 = iVar33 + -3;
          uVar30 = iVar28 * -3;
          uVar21 = iVar28 * 3;
        }
LAB_003a9714:
        iVar7 = param_1 + 0x75e0;
        if (uVar6 == 0) {
          iVar3 = uVar30 + iVar18;
          iVar19 = 0xf0;
          uVar8 = 8;
          iVar18 = 0;
        }
        else {
          iVar19 = 0xf3;
          iVar3 = (iVar18 - uVar21) + -3;
          uVar8 = 0xf;
          iVar18 = 3;
        }
        if (uVar32 == 0) {
          (*pcVar9)(iVar7,iVar3,0x50,iVar28,uVar8,4,iVar2 - iVar17,iVar33,local_80,local_7c);
        }
        else {
          (*pcVar9)(iVar7,iVar3,0x50,iVar28,uVar8,0xb,iVar2 - iVar17,iVar33,local_80,local_7c);
          iVar18 = iVar19;
        }
        iVar18 = iVar18 + iVar7;
        iVar28 = 0x50;
      }
      else {
        if (uVar32 == 0) {
          if (-1 < iVar33) goto LAB_003aa502;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a9714;
        }
        if (iVar33 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar33 = iVar33 + -3;
          uVar30 = iVar28 * -3;
          uVar21 = iVar28 * 3;
          goto LAB_003a9714;
        }
LAB_003aa502:
        if (uVar6 == 0) {
          iVar3 = iVar2;
        }
        else {
          iVar3 = iVar2 + 4;
        }
        if ((local_80 + -8 < iVar3) || (local_7c + -4 < iVar7 + iVar33)) goto LAB_003aa522;
      }
      if (uVar6 != 0) {
        local_60 = iVar34 + 0x318;
      }
      (**(code **)(local_60 + (uint)(uVar32 != 0) * 4))
                (iVar24 * 4 + iVar31,iVar24,iVar18,iVar28,4,uVar6 << 1,uVar32 << 1);
    }
    else if (uVar6 == 0xb) {
      local_5c = iVar14 * 8;
      uVar32 = (int)*(short *)(iVar35 + 0x10) & 7;
      iVar17 = local_5c + ((int)*(short *)(iVar35 + 0x10) >> 3);
      local_60 = iVar13 * 8;
      iVar2 = local_60 + ((int)*(short *)(iVar35 + 0x12) >> 3);
      iVar7 = piVar26[8];
      uVar6 = (int)*(short *)(iVar35 + 0x12) & 7;
      bVar37 = uVar6 == 0;
      iVar31 = iVar2 + 8;
      if (!bVar37) {
        iVar31 = iVar2 + 0xc;
      }
      local_70 = param_1 + (*(int *)(iVar35 + 0xc) + 0x1c) * 0x20;
      uVar8 = *(undefined4 *)(param_1 + 0x45c);
      if (bVar37) {
        local_58 = 0;
      }
      iVar33 = *piVar26 + iVar2 * iVar7 + iVar17;
      if (!bVar37) {
        local_58 = 4;
      }
      FUN_002c23b4(iVar15,iVar31 + 7 >> 6 & ~(iVar31 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar31 = 0;
      }
      else {
        iVar31 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar17 < iVar31) {
LAB_003aa07a:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar2 = iVar2 + -3;
          uVar30 = iVar7 * -3;
          uVar21 = iVar7 * 3;
        }
LAB_003a9bba:
        iVar34 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar28 = uVar30 + iVar33;
          iVar18 = 0xf0;
          uVar10 = 4;
          iVar33 = 0;
        }
        else {
          iVar18 = 0xf3;
          iVar28 = (iVar33 - uVar21) + -3;
          iVar33 = 3;
          uVar10 = 0xb;
        }
        if (uVar6 == 0) {
          (*pcVar9)(iVar34,iVar28,0x50,iVar7,uVar10,8,iVar17 - iVar31,iVar2,iVar27,iVar16);
        }
        else {
          (*pcVar9)(iVar34,iVar28,0x50,iVar7,uVar10,0xf,iVar17 - iVar31,iVar2,iVar27,iVar16);
          iVar33 = iVar18;
        }
        iVar33 = iVar33 + iVar34;
        iVar7 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar2) goto LAB_003aa05a;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a9bba;
        }
        if (iVar2 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar2 = iVar2 + -3;
          uVar30 = iVar7 * -3;
          uVar21 = iVar7 * 3;
          goto LAB_003a9bba;
        }
LAB_003aa05a:
        iVar34 = iVar17 + 4;
        if (uVar32 == 0) {
          iVar34 = iVar17;
        }
        if ((iVar27 + -4 < iVar34) || (iVar16 + -8 < local_58 + iVar2)) goto LAB_003aa07a;
      }
      if (uVar32 != 0) {
        local_70 = local_70 + 8;
      }
      (**(code **)(local_70 + (uint)(uVar6 != 0) * 4))
                (uVar8,iVar24,iVar33,iVar7,8,uVar32 << 1,uVar6 << 1);
      uVar32 = (int)*(short *)(iVar35 + 0x18) & 7;
      iVar31 = local_5c + 4;
      iVar33 = piVar26[8];
      iVar34 = iVar31 + ((int)*(short *)(iVar35 + 0x18) >> 3);
      iVar17 = local_60 + ((int)*(short *)(iVar35 + 0x1a) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x1a) & 7;
      bVar37 = uVar6 != 0;
      local_58 = *(int *)(param_1 + 0x45c);
      local_70 = param_1 + (*(int *)(iVar35 + 0xc) + 0x1c) * 0x20;
      iVar2 = local_58 + 4;
      iVar7 = iVar17 + 8;
      if (bVar37) {
        iVar7 = iVar17 + 0xc;
      }
      iVar28 = iVar17 * iVar33 + iVar34 + *piVar26;
      if (bVar37) {
        local_58 = 4;
      }
      if (!bVar37) {
        local_58 = 0;
      }
      FUN_002c23b4(iVar15,iVar7 + 7 >> 6 & ~(iVar7 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar34 < iVar7) {
LAB_003aa0fa:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar17 = iVar17 + -3;
          uVar30 = iVar33 * -3;
          uVar21 = iVar33 * 3;
        }
LAB_003a9ccc:
        iVar18 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar3 = uVar30 + iVar28;
          iVar19 = 0xf0;
          uVar8 = 4;
          iVar28 = 0;
        }
        else {
          iVar19 = 0xf3;
          iVar3 = (iVar28 - uVar21) + -3;
          uVar8 = 0xb;
          iVar28 = 3;
        }
        if (uVar6 == 0) {
          (*pcVar9)(iVar18,iVar3,0x50,iVar33,uVar8,8,iVar34 - iVar7,iVar17,iVar27,iVar16);
        }
        else {
          (*pcVar9)(iVar18,iVar3,0x50,iVar33,uVar8,0xf,iVar34 - iVar7,iVar17,iVar27,iVar16);
          iVar28 = iVar19;
        }
        iVar28 = iVar28 + iVar18;
        iVar33 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar17) goto LAB_003aa0da;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a9ccc;
        }
        if (iVar17 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar17 = iVar17 + -3;
          uVar30 = iVar33 * -3;
          uVar21 = iVar33 * 3;
          goto LAB_003a9ccc;
        }
LAB_003aa0da:
        iVar18 = iVar34 + 4;
        if (uVar32 == 0) {
          iVar18 = iVar34;
        }
        if ((iVar27 + -4 < iVar18) || (iVar16 + -8 < local_58 + iVar17)) goto LAB_003aa0fa;
      }
      if (uVar32 != 0) {
        local_70 = local_70 + 8;
      }
      (**(code **)(local_70 + (uint)(uVar6 != 0) * 4))
                (iVar2,iVar24,iVar28,iVar33,8,uVar32 << 1,uVar6 << 1);
      if (*(char *)(iVar35 + 2) == '\0') goto LAB_003a8c24;
      uVar32 = (int)*(short *)(iVar35 + 0x14) & 7;
      iVar17 = local_3c[8];
      iVar33 = local_5c + ((int)*(short *)(iVar35 + 0x14) >> 3);
      uVar8 = *(undefined4 *)(param_1 + 0x45c);
      iVar7 = local_60 + ((int)*(short *)(iVar35 + 0x16) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x16) & 7;
      bVar37 = uVar6 == 0;
      iVar2 = iVar7 + 8;
      if (!bVar37) {
        iVar2 = iVar7 + 0xc;
      }
      if (bVar37) {
        local_5c = 0;
      }
      iVar34 = *local_3c + iVar7 * iVar17 + iVar33;
      iVar28 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      local_70 = iVar28 + 0x390;
      if (!bVar37) {
        local_5c = 4;
      }
      FUN_002c23b4(local_38,iVar2 + 7 >> 6 & ~(iVar2 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar33 < iVar2) {
LAB_003aa36e:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar7 = iVar7 + -3;
          uVar30 = iVar17 * -3;
          uVar21 = iVar17 * 3;
        }
LAB_003a9de0:
        iVar18 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar3 = uVar30 + iVar34;
          iVar19 = 0xf0;
          uVar10 = 4;
          iVar34 = 0;
        }
        else {
          iVar19 = 0xf3;
          iVar3 = (iVar34 - uVar21) + -3;
          uVar10 = 0xb;
          iVar34 = 3;
        }
        if (uVar6 == 0) {
          (*pcVar9)(iVar18,iVar3,0x50,iVar17,uVar10,8,iVar33 - iVar2,iVar7,local_80,local_7c);
        }
        else {
          (*pcVar9)(iVar18,iVar3,0x50,iVar17,uVar10,0xf,iVar33 - iVar2,iVar7,local_80,local_7c);
          iVar34 = iVar19;
        }
        iVar34 = iVar34 + iVar18;
        iVar17 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar7) goto LAB_003aa34e;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a9de0;
        }
        if (iVar7 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar7 = iVar7 + -3;
          uVar30 = iVar17 * -3;
          uVar21 = iVar17 * 3;
          goto LAB_003a9de0;
        }
LAB_003aa34e:
        iVar18 = iVar33 + 4;
        if (uVar32 == 0) {
          iVar18 = iVar33;
        }
        if ((local_80 + -4 < iVar18) || (local_7c + -8 < local_5c + iVar7)) goto LAB_003aa36e;
      }
      if (uVar32 != 0) {
        local_70 = iVar28 + 0x398;
      }
      (**(code **)(local_70 + (uint)(uVar6 != 0) * 4))
                (uVar8,iVar24,iVar34,iVar17,8,uVar32 << 1,uVar6 << 1);
      uVar30 = (int)*(short *)(iVar35 + 0x1c) & 7;
      uVar6 = (uint)*(short *)(iVar35 + 0x1e);
      iVar31 = iVar31 + ((int)*(short *)(iVar35 + 0x1c) >> 3);
      iVar33 = local_3c[8];
      iVar7 = local_60 + ((int)uVar6 >> 3);
      iVar17 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      local_70 = iVar17 + 0x390;
      uVar32 = uVar6 & 7;
      bVar37 = uVar32 != 0;
      iVar2 = iVar7 + 8;
      if (bVar37) {
        iVar2 = iVar7 + 0xc;
      }
      iVar28 = *(int *)(param_1 + 0x45c);
      iVar34 = iVar7 * iVar33 + iVar31 + *local_3c;
      if (bVar37) {
        uVar6 = 4;
      }
      if (bVar37) {
        local_60 = uVar6;
      }
      if (!bVar37) {
        local_60 = 0;
      }
      FUN_002c23b4(local_38,iVar2 + 7 >> 6 & ~(iVar2 + 7 >> 0x1f),0);
      if (uVar30 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 3;
      }
      uVar6 = uVar32;
      uVar21 = uVar32;
      if (iVar31 < iVar2) {
LAB_003aa566:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar32 != 0) {
          iVar7 = iVar7 + -3;
          uVar6 = iVar33 * -3;
          uVar21 = iVar33 * 3;
        }
LAB_003a9ef4:
        iVar18 = param_1 + 0x75e0;
        if (uVar30 == 0) {
          iVar3 = uVar6 + iVar34;
          iVar19 = 0xf0;
          uVar8 = 4;
          iVar34 = 0;
        }
        else {
          iVar19 = 0xf3;
          iVar3 = (iVar34 - uVar21) + -3;
          uVar8 = 0xb;
          iVar34 = 3;
        }
        if (uVar32 == 0) {
          (*pcVar9)(iVar18,iVar3,0x50,iVar33,uVar8,8,iVar31 - iVar2,iVar7,local_80,local_7c);
        }
        else {
          (*pcVar9)(iVar18,iVar3,0x50,iVar33,uVar8,0xf,iVar31 - iVar2,iVar7,local_80,local_7c);
          iVar34 = iVar19;
        }
        iVar34 = iVar34 + iVar18;
        iVar33 = 0x50;
      }
      else {
        if (uVar32 == 0) {
          if (-1 < iVar7) goto LAB_003aa542;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a9ef4;
        }
        if (iVar7 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar7 = iVar7 + -3;
          uVar6 = iVar33 * -3;
          uVar21 = iVar33 * 3;
          goto LAB_003a9ef4;
        }
LAB_003aa542:
        iVar18 = iVar31 + 4;
        if (uVar30 == 0) {
          iVar18 = iVar31;
        }
        if ((local_80 + -4 < iVar18) || (local_7c + -8 < (int)(local_60 + iVar7)))
        goto LAB_003aa566;
      }
      if (uVar30 != 0) {
        local_70 = iVar17 + 0x398;
      }
      (**(code **)(local_70 + (uint)(uVar32 != 0) * 4))
                (iVar28 + 4,iVar24,iVar34,iVar33,8,uVar30 << 1,uVar32 << 1);
    }
    else {
      iVar33 = iVar14 * 8;
      uVar32 = (int)*(short *)(iVar35 + 0x10) & 7;
      iVar34 = piVar26[8];
      iVar2 = iVar33 + ((int)*(short *)(iVar35 + 0x10) >> 3);
      iVar7 = iVar13 * 8;
      iVar31 = iVar7 + ((int)*(short *)(iVar35 + 0x12) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x12) & 7;
      iVar17 = iVar31 + 4;
      if (uVar6 != 0) {
        iVar17 = iVar31 + 8;
      }
      local_5c = param_1 + (*(int *)(iVar35 + 0xc) + 0x1c) * 0x20;
      iVar28 = *piVar26 + iVar31 * iVar34 + iVar2;
      uVar8 = *(undefined4 *)(param_1 + 0x45c);
      if (uVar6 != 0) {
        local_54 = (code *)0x4;
      }
      else {
        local_54 = (code *)0x0;
      }
      FUN_002c23b4(iVar15,iVar17 + 7 >> 6 & ~(iVar17 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar2 < iVar17) {
LAB_003a80ae:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar31 = iVar31 + -3;
          uVar30 = iVar34 * -3;
          uVar21 = iVar34 * 3;
        }
joined_r0x003a98b4:
        if (uVar32 == 0) {
          iVar3 = uVar30 + iVar28;
          local_54 = (code *)0x4;
          iVar28 = 0;
          iVar18 = 0xf0;
          if (uVar6 == 0) goto LAB_003a98cc;
LAB_003a80e4:
          iVar28 = iVar18;
          (*pcVar9)(param_1 + 0x75e0,iVar3,0x50,iVar34,local_54,0xb,iVar2 - iVar17,iVar31,iVar27,
                    iVar16);
        }
        else {
          iVar3 = (iVar28 - uVar21) + -3;
          iVar28 = 3;
          local_54 = (code *)0xb;
          iVar18 = 0xf3;
          if (uVar6 != 0) goto LAB_003a80e4;
LAB_003a98cc:
          (*pcVar9)(param_1 + 0x75e0,iVar3,0x50,iVar34,local_54,4,iVar2 - iVar17,iVar31,iVar27,
                    iVar16);
        }
        iVar28 = iVar28 + param_1 + 0x75e0;
        iVar34 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar31) goto LAB_003a994c;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto joined_r0x003a98b4;
        }
        if (iVar31 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar31 = iVar31 + -3;
          uVar30 = iVar34 * -3;
          uVar21 = iVar34 * 3;
          goto joined_r0x003a98b4;
        }
LAB_003a994c:
        iVar18 = iVar2;
        if (uVar32 != 0) {
          iVar18 = iVar2 + 4;
        }
        if ((iVar27 + -4 < iVar18) || (iVar16 + -4 < (int)local_54 + iVar31)) goto LAB_003a80ae;
      }
      if (uVar32 != 0) {
        local_5c = local_5c + 8;
      }
      iVar2 = 4;
      (**(code **)(local_5c + (uint)(uVar6 != 0) * 4))
                (uVar8,iVar24,iVar28,iVar34,4,uVar32 << 1,uVar6 << 1);
      iVar17 = iVar33 + 4;
      uVar32 = (int)*(short *)(iVar35 + 0x18) & 7;
      iVar3 = piVar26[8];
      iVar18 = iVar17 + ((int)*(short *)(iVar35 + 0x18) >> 3);
      iVar31 = iVar7 + ((int)*(short *)(iVar35 + 0x1a) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x1a) & 7;
      local_5c = param_1 + (*(int *)(iVar35 + 0xc) + 0x1c) * 0x20;
      iVar34 = *(int *)(param_1 + 0x45c);
      local_70 = iVar31 * iVar3 + iVar18 + *piVar26;
      iVar28 = iVar31 + 4;
      if (uVar6 != 0) {
        iVar28 = iVar31 + 8;
      }
      if (uVar6 == 0) {
        iVar2 = 0;
      }
      FUN_002c23b4(iVar15,iVar28 + 7 >> 6 & ~(iVar28 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar28 = 0;
      }
      else {
        iVar28 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar18 < iVar28) {
LAB_003a9986:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar31 = iVar31 + -3;
          uVar30 = iVar3 * -3;
          uVar21 = iVar3 * 3;
        }
joined_r0x003a81da:
        if (uVar32 == 0) {
          iVar4 = local_70 + uVar30;
          local_70 = 4;
          iVar2 = 0;
          iVar19 = 0xf0;
          if (uVar6 == 0) goto LAB_003a99c0;
LAB_003a81f4:
          iVar2 = iVar19;
          (*pcVar9)(param_1 + 0x75e0,iVar4,0x50,iVar3,local_70,0xb,iVar18 - iVar28,iVar31,iVar27,
                    iVar16);
        }
        else {
          iVar2 = 3;
          iVar4 = (local_70 - uVar21) + -3;
          local_70 = 0xb;
          iVar19 = 0xf3;
          if (uVar6 != 0) goto LAB_003a81f4;
LAB_003a99c0:
          (*pcVar9)(param_1 + 0x75e0,iVar4,0x50,iVar3,local_70,4,iVar18 - iVar28,iVar31,iVar27,
                    iVar16);
        }
        iVar3 = 0x50;
        local_70 = param_1 + 0x75e0 + iVar2;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar31) goto LAB_003a9976;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto joined_r0x003a81da;
        }
        if (iVar31 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar31 = iVar31 + -3;
          uVar30 = iVar3 * -3;
          uVar21 = iVar3 * 3;
          goto joined_r0x003a81da;
        }
LAB_003a9976:
        iVar19 = iVar18 + 4;
        if (uVar32 == 0) {
          iVar19 = iVar18;
        }
        if ((iVar27 + -4 < iVar19) || (iVar16 + -4 < iVar2 + iVar31)) goto LAB_003a9986;
      }
      if (uVar32 != 0) {
        local_5c = local_5c + 8;
      }
      iVar2 = 4;
      (**(code **)(local_5c + (uint)(uVar6 != 0) * 4))
                (iVar34 + 4,iVar24,local_70,iVar3,4,uVar32 << 1,uVar6 << 1);
      iVar18 = iVar7 + 4;
      iVar28 = iVar33 + ((int)*(short *)(iVar35 + 0x20) >> 3);
      iVar3 = iVar24 * 4;
      uVar32 = (int)*(short *)(iVar35 + 0x20) & 7;
      iVar31 = iVar18 + ((int)*(short *)(iVar35 + 0x22) >> 3);
      iVar4 = piVar26[8];
      uVar6 = (int)*(short *)(iVar35 + 0x22) & 7;
      local_50 = param_1 + (*(int *)(iVar35 + 0xc) + 0x1c) * 0x20;
      iVar34 = *(int *)(param_1 + 0x45c);
      iVar19 = iVar31 + 4;
      if (uVar6 != 0) {
        iVar19 = iVar31 + 8;
      }
      local_58 = iVar31 * iVar4 + iVar28 + *piVar26;
      if (uVar6 == 0) {
        iVar2 = 0;
      }
      FUN_002c23b4(iVar15,iVar19 + 7 >> 6 & ~(iVar19 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar19 = 0;
      }
      else {
        iVar19 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar28 < iVar19) {
LAB_003a99fe:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar31 = iVar31 + -3;
          uVar30 = iVar4 * -3;
          uVar21 = iVar4 * 3;
        }
joined_r0x003a82f2:
        if (uVar32 == 0) {
          iVar5 = local_58 + uVar30;
          local_58 = 4;
          iVar2 = 0;
          iVar29 = 0xf0;
          if (uVar6 == 0) goto LAB_003a9a38;
LAB_003a830c:
          iVar2 = iVar29;
          (*pcVar9)(param_1 + 0x75e0,iVar5,0x50,iVar4,local_58,0xb,iVar28 - iVar19,iVar31,iVar27,
                    iVar16);
        }
        else {
          iVar2 = 3;
          iVar5 = (local_58 - uVar21) + -3;
          local_58 = 0xb;
          iVar29 = 0xf3;
          if (uVar6 != 0) goto LAB_003a830c;
LAB_003a9a38:
          (*pcVar9)(param_1 + 0x75e0,iVar5,0x50,iVar4,local_58,4,iVar28 - iVar19,iVar31,iVar27,
                    iVar16);
        }
        iVar4 = 0x50;
        local_58 = param_1 + 0x75e0 + iVar2;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar31) goto LAB_003a99ee;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto joined_r0x003a82f2;
        }
        if (iVar31 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar31 = iVar31 + -3;
          uVar30 = iVar4 * -3;
          uVar21 = iVar4 * 3;
          goto joined_r0x003a82f2;
        }
LAB_003a99ee:
        iVar29 = iVar28;
        if (uVar32 != 0) {
          iVar29 = iVar28 + 4;
        }
        if ((iVar27 + -4 < iVar29) || (iVar16 + -4 < iVar2 + iVar31)) goto LAB_003a99fe;
      }
      if (uVar32 != 0) {
        local_50 = local_50 + 8;
      }
      iVar31 = 4;
      (**(code **)(local_50 + (uint)(uVar6 != 0) * 4))
                (iVar3 + iVar34,iVar24,local_58,iVar4,4,uVar32 << 1,uVar6 << 1);
      uVar32 = (int)*(short *)(iVar35 + 0x28) & 7;
      iVar28 = iVar17 + ((int)*(short *)(iVar35 + 0x28) >> 3);
      iVar19 = iVar18 + ((int)*(short *)(iVar35 + 0x2a) >> 3);
      iVar4 = piVar26[8];
      uVar6 = (int)*(short *)(iVar35 + 0x2a) & 7;
      local_58 = param_1 + (*(int *)(iVar35 + 0xc) + 0x1c) * 0x20;
      iVar2 = *(int *)(param_1 + 0x45c);
      iVar34 = iVar19 + 4;
      if (uVar6 != 0) {
        iVar34 = iVar19 + 8;
      }
      local_70 = *piVar26 + iVar19 * iVar4 + iVar28;
      if (uVar6 == 0) {
        iVar31 = 0;
      }
      FUN_002c23b4(iVar15,iVar34 + 7 >> 6 & ~(iVar34 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar34 = 0;
      }
      else {
        iVar34 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar28 < iVar34) {
LAB_003a8406:
        local_44 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar19 = iVar19 + -3;
          uVar30 = iVar4 * -3;
          uVar21 = iVar4 * 3;
        }
LAB_003a8420:
        iVar31 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar36 = 0xf0;
          iVar5 = local_70 + uVar30;
          local_70 = 4;
          iVar29 = 0;
        }
        else {
          iVar36 = 0xf3;
          iVar29 = 3;
          iVar5 = (local_70 - uVar21) + -3;
          local_70 = 0xb;
        }
        if (uVar6 == 0) {
          (*local_44)(iVar31,iVar5,0x50,iVar4,local_70,4,iVar28 - iVar34,iVar19,iVar27,iVar16);
        }
        else {
          (*local_44)(iVar31,iVar5,0x50,iVar4,local_70,0xb,iVar28 - iVar34,iVar19,iVar27,iVar16);
          iVar29 = iVar36;
        }
        iVar4 = 0x50;
        local_70 = iVar31 + iVar29;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar19) goto LAB_003a83f6;
          local_44 = *(code **)(param_1 + 0x400);
          goto LAB_003a8420;
        }
        if (iVar19 < 3) {
          local_44 = *(code **)(param_1 + 0x400);
          iVar19 = iVar19 + -3;
          uVar30 = iVar4 * -3;
          uVar21 = iVar4 * 3;
          goto LAB_003a8420;
        }
LAB_003a83f6:
        iVar29 = iVar28 + 4;
        if (uVar32 == 0) {
          iVar29 = iVar28;
        }
        if ((iVar27 + -4 < iVar29) || (iVar16 + -4 < iVar31 + iVar19)) goto LAB_003a8406;
      }
      if (uVar32 != 0) {
        local_58 = local_58 + 8;
      }
      iVar31 = 4;
      (**(code **)(local_58 + (uint)(uVar6 != 0) * 4))
                (iVar3 + 4 + iVar2,iVar24,local_70,iVar4,4,uVar32 << 1,uVar6 << 1);
      if (*(char *)(iVar35 + 2) == '\0') goto LAB_003a8c24;
      uVar6 = (int)*(short *)(iVar35 + 0x14) & 7;
      iVar4 = iVar33 + ((int)*(short *)(iVar35 + 0x14) >> 3);
      iVar28 = local_3c[8];
      iVar19 = iVar7 + ((int)*(short *)(iVar35 + 0x16) >> 3);
      uVar32 = (int)*(short *)(iVar35 + 0x16) & 7;
      iVar34 = iVar19 + 4;
      iVar2 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      if (uVar32 != 0) {
        iVar34 = iVar19 + 8;
      }
      local_48 = iVar2 + 0x390;
      iVar29 = *local_3c + iVar19 * iVar28 + iVar4;
      uVar8 = *(undefined4 *)(param_1 + 0x45c);
      if (uVar32 == 0) {
        iVar31 = 0;
      }
      FUN_002c23b4(local_38,iVar34 + 7 >> 6 & ~(iVar34 + 7 >> 0x1f),0);
      if (uVar6 == 0) {
        iVar34 = 0;
      }
      else {
        iVar34 = 3;
      }
      uVar30 = uVar32;
      uVar21 = uVar32;
      if (iVar4 < iVar34) {
LAB_003aa03a:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar32 != 0) {
          iVar19 = iVar19 + -3;
          uVar30 = iVar28 * -3;
          uVar21 = iVar28 * 3;
        }
LAB_003a8538:
        iVar31 = param_1 + 0x75e0;
        if (uVar6 == 0) {
          iVar5 = 0xf0;
          iVar29 = iVar29 + uVar30;
          uVar10 = 4;
          local_58 = 0;
        }
        else {
          iVar5 = 0xf3;
          local_58 = 3;
          iVar29 = (iVar29 - uVar21) + -3;
          uVar10 = 0xb;
        }
        if (uVar32 == 0) {
          (*pcVar9)(iVar31,iVar29,0x50,iVar28,uVar10,4,iVar4 - iVar34,iVar19,local_80,local_7c);
        }
        else {
          (*pcVar9)(iVar31,iVar29,0x50,iVar28,uVar10,0xb,iVar4 - iVar34,iVar19,local_80,local_7c);
          local_58 = iVar5;
        }
        iVar28 = 0x50;
        local_58 = local_58 + iVar31;
      }
      else {
        if (uVar32 == 0) {
          if (-1 < iVar19) goto LAB_003aa01a;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a8538;
        }
        if (iVar19 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar19 = iVar19 + -3;
          uVar30 = iVar28 * -3;
          uVar21 = iVar28 * 3;
          goto LAB_003a8538;
        }
LAB_003aa01a:
        if (uVar6 == 0) {
          iVar5 = iVar4;
        }
        else {
          iVar5 = iVar4 + 4;
        }
        if ((local_80 + -4 < iVar5) || (local_58 = iVar29, local_7c + -4 < iVar31 + iVar19))
        goto LAB_003aa03a;
      }
      if (uVar6 != 0) {
        local_48 = iVar2 + 0x398;
      }
      iVar31 = 4;
      (**(code **)(local_48 + (uint)(uVar32 != 0) * 4))
                (uVar8,iVar24,local_58,iVar28,4,uVar6 << 1,uVar32 << 1);
      uVar6 = (int)*(short *)(iVar35 + 0x1c) & 7;
      iVar28 = iVar17 + ((int)*(short *)(iVar35 + 0x1c) >> 3);
      iVar19 = local_3c[8];
      iVar7 = iVar7 + ((int)*(short *)(iVar35 + 0x1e) >> 3);
      iVar34 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      local_60 = iVar34 + 0x390;
      uVar32 = (int)*(short *)(iVar35 + 0x1e) & 7;
      iVar2 = iVar7 + 4;
      if (uVar32 != 0) {
        iVar2 = iVar7 + 8;
      }
      iVar29 = *(int *)(param_1 + 0x45c);
      iVar4 = iVar7 * iVar19 + iVar28 + *local_3c;
      if (uVar32 == 0) {
        iVar31 = 0;
      }
      FUN_002c23b4(local_38,iVar2 + 7 >> 6 & ~(iVar2 + 7 >> 0x1f),0);
      if (uVar6 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 3;
      }
      uVar30 = uVar32;
      uVar21 = uVar32;
      if (iVar28 < iVar2) {
LAB_003aa0ba:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar32 != 0) {
          iVar7 = iVar7 + -3;
          uVar30 = iVar19 * -3;
          uVar21 = iVar19 * 3;
        }
LAB_003a864c:
        iVar31 = param_1 + 0x75e0;
        if (uVar6 == 0) {
          iVar5 = uVar30 + iVar4;
          iVar36 = 0xf0;
          uVar8 = 4;
          iVar4 = 0;
        }
        else {
          iVar36 = 0xf3;
          iVar5 = (iVar4 - uVar21) + -3;
          uVar8 = 0xb;
          iVar4 = 3;
        }
        if (uVar32 == 0) {
          (*pcVar9)(iVar31,iVar5,0x50,iVar19,uVar8,4,iVar28 - iVar2,iVar7,local_80,local_7c);
        }
        else {
          (*pcVar9)(iVar31,iVar5,0x50,iVar19,uVar8,0xb,iVar28 - iVar2,iVar7,local_80,local_7c);
          iVar4 = iVar36;
        }
        iVar4 = iVar4 + iVar31;
        iVar19 = 0x50;
      }
      else {
        if (uVar32 == 0) {
          if (-1 < iVar7) goto LAB_003aa09a;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a864c;
        }
        if (iVar7 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar7 = iVar7 + -3;
          uVar30 = iVar19 * -3;
          uVar21 = iVar19 * 3;
          goto LAB_003a864c;
        }
LAB_003aa09a:
        if (uVar6 == 0) {
          iVar5 = iVar28;
        }
        else {
          iVar5 = iVar28 + 4;
        }
        if ((local_80 + -4 < iVar5) || (local_7c + -4 < iVar31 + iVar7)) goto LAB_003aa0ba;
      }
      if (uVar6 != 0) {
        local_60 = iVar34 + 0x398;
      }
      (**(code **)(local_60 + (uint)(uVar32 != 0) * 4))
                (iVar29 + 4,iVar24,iVar4,iVar19,4,uVar6 << 1,uVar32 << 1);
      uVar32 = (int)*(short *)(iVar35 + 0x24) & 7;
      iVar33 = iVar33 + ((int)*(short *)(iVar35 + 0x24) >> 3);
      iVar7 = local_3c[8];
      iVar2 = iVar18 + ((int)*(short *)(iVar35 + 0x26) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x26) & 7;
      iVar31 = iVar2 + 4;
      if (uVar6 != 0) {
        local_60 = 4;
        iVar31 = iVar2 + 8;
      }
      iVar19 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      iVar28 = *(int *)(param_1 + 0x45c);
      local_70 = iVar19 + 0x390;
      iVar34 = iVar2 * iVar7 + iVar33 + *local_3c;
      if (uVar6 == 0) {
        local_60 = 0;
      }
      FUN_002c23b4(local_38,iVar31 + 7 >> 6 & ~(iVar31 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar31 = 0;
      }
      else {
        iVar31 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar33 < iVar31) {
LAB_003aa13e:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar2 = iVar2 + -3;
          uVar30 = iVar7 * -3;
          uVar21 = iVar7 * 3;
        }
LAB_003a8756:
        local_60 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar4 = uVar30 + iVar34;
          iVar29 = 0xf0;
          uVar8 = 4;
          iVar34 = 0;
        }
        else {
          iVar29 = 0xf3;
          iVar4 = (iVar34 - uVar21) + -3;
          uVar8 = 0xb;
          iVar34 = 3;
        }
        if (uVar6 == 0) {
          (*pcVar9)(local_60,iVar4,0x50,iVar7,uVar8,4,iVar33 - iVar31,iVar2,local_80,local_7c);
        }
        else {
          (*pcVar9)(local_60,iVar4,0x50,iVar7,uVar8,0xb,iVar33 - iVar31,iVar2,local_80,local_7c);
          iVar34 = iVar29;
        }
        iVar34 = iVar34 + local_60;
        iVar7 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar2) goto LAB_003aa11a;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a8756;
        }
        if (iVar2 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar2 = iVar2 + -3;
          uVar30 = iVar7 * -3;
          uVar21 = iVar7 * 3;
          goto LAB_003a8756;
        }
LAB_003aa11a:
        iVar4 = iVar33 + 4;
        if (uVar32 == 0) {
          iVar4 = iVar33;
        }
        if ((local_80 + -4 < iVar4) || (local_7c + -4 < (int)(local_60 + iVar2))) goto LAB_003aa13e;
      }
      if (uVar32 != 0) {
        local_70 = iVar19 + 0x398;
      }
      (**(code **)(local_70 + (uint)(uVar6 != 0) * 4))
                (iVar3 + iVar28,iVar24,iVar34,iVar7,4,uVar32 << 1,uVar6 << 1);
      uVar32 = (int)*(short *)(iVar35 + 0x2c) & 7;
      iVar7 = param_1 + *(int *)(iVar35 + 0xc) * 0x20;
      iVar17 = iVar17 + ((int)*(short *)(iVar35 + 0x2c) >> 3);
      iVar33 = local_3c[8];
      local_70 = iVar7 + 0x390;
      iVar31 = *(int *)(param_1 + 0x45c);
      iVar18 = iVar18 + ((int)*(short *)(iVar35 + 0x2e) >> 3);
      uVar6 = (int)*(short *)(iVar35 + 0x2e) & 7;
      iVar2 = iVar18 + 4;
      if (uVar6 != 0) {
        local_60 = 4;
        iVar2 = iVar18 + 8;
      }
      iVar34 = iVar18 * iVar33 + iVar17 + *local_3c;
      if (uVar6 == 0) {
        local_60 = 0;
      }
      FUN_002c23b4(local_38,iVar2 + 7 >> 6 & ~(iVar2 + 7 >> 0x1f),0);
      if (uVar32 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 3;
      }
      uVar30 = uVar6;
      uVar21 = uVar6;
      if (iVar17 < iVar2) {
LAB_003aa184:
        pcVar9 = *(code **)(param_1 + 0x400);
        if (uVar6 != 0) {
          iVar18 = iVar18 + -3;
          uVar30 = iVar33 * -3;
          uVar21 = iVar33 * 3;
        }
LAB_003a8866:
        iVar28 = param_1 + 0x75e0;
        if (uVar32 == 0) {
          iVar19 = uVar30 + iVar34;
          iVar4 = 0xf0;
          uVar8 = 4;
          iVar34 = 0;
        }
        else {
          iVar4 = 0xf3;
          iVar19 = (iVar34 - uVar21) + -3;
          uVar8 = 0xb;
          iVar34 = 3;
        }
        if (uVar6 == 0) {
          (*pcVar9)(iVar28,iVar19,0x50,iVar33,uVar8,4,iVar17 - iVar2,iVar18,local_80,local_7c);
        }
        else {
          (*pcVar9)(iVar28,iVar19,0x50,iVar33,uVar8,0xb,iVar17 - iVar2,iVar18,local_80,local_7c);
          iVar34 = iVar4;
        }
        iVar34 = iVar34 + iVar28;
        iVar33 = 0x50;
      }
      else {
        if (uVar6 == 0) {
          if (-1 < iVar18) goto LAB_003aa160;
          pcVar9 = *(code **)(param_1 + 0x400);
          goto LAB_003a8866;
        }
        if (iVar18 < 3) {
          pcVar9 = *(code **)(param_1 + 0x400);
          iVar18 = iVar18 + -3;
          uVar30 = iVar33 * -3;
          uVar21 = iVar33 * 3;
          goto LAB_003a8866;
        }
LAB_003aa160:
        iVar28 = iVar17 + 4;
        if (uVar32 == 0) {
          iVar28 = iVar17;
        }
        if ((local_80 + -4 < iVar28) || (local_7c + -4 < (int)(local_60 + iVar18)))
        goto LAB_003aa184;
      }
      if (uVar32 != 0) {
        local_70 = iVar7 + 0x398;
      }
      (**(code **)(local_70 + (uint)(uVar6 != 0) * 4))
                (iVar3 + 4 + iVar31,iVar24,iVar34,iVar33,4,uVar32 << 1,uVar6 << 1);
    }
LAB_003a8b3a:
    uVar32 = *(uint *)(iVar35 + 0x30);
    local_5c = iVar27 + 1 >> 1;
    local_58 = iVar16 + 1 >> 1;
    uVar6 = (uint)(byte)(&DAT_0058338d)[uVar32];
    local_70 = (uint)(byte)(&DAT_005832f6)[uVar32 * 2] << 2;
    local_88 = (uint)(byte)(&DAT_005832f7)[uVar32 * 2] << 2;
    if (*(char *)(iVar35 + 2) == '\0') goto LAB_003a8c5a;
    local_80 = local_80 + 1 >> 1;
    local_7c = local_7c + 1 >> 1;
    if (9 < uVar32) goto LAB_003a8c5e;
LAB_003a8b94:
    uVar32 = (uint)*(short *)(iVar35 + 0x10);
    uVar30 = (uint)*(short *)(iVar35 + 0x12);
  }
  iVar7 = piVar26[9];
  iVar16 = iVar13 * 4 + ((int)uVar30 >> 4);
  local_40 = iVar14 * 4 + ((int)uVar32 >> 4);
  iVar31 = piVar26[10];
  uVar30 = uVar30 & 0xf;
  uVar32 = uVar32 & 0xf;
  local_78 = param_1 + (*(int *)(iVar35 + 0xc) + 0xc + uVar6 * 4) * 0x20;
  iVar24 = piVar26[1] + iVar16 * iVar7 + local_40;
  iVar27 = piVar26[2] + iVar16 * iVar31 + local_40;
  iVar2 = local_88 + iVar16;
  uVar8 = *(undefined4 *)(param_1 + 0x460);
  if (uVar30 != 0) {
    iVar2 = iVar2 + 4;
  }
  if (uVar30 != 0) {
    iVar17 = 4;
  }
  else {
    iVar17 = 0;
  }
  uVar10 = *(undefined4 *)(param_1 + 0x464);
  FUN_002c23b4(iVar15,iVar2 + 7 >> 5 & ~(iVar2 + 7 >> 0x1f),0);
  if (uVar32 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = 3;
  }
  local_54 = (code *)uVar30;
  uVar21 = uVar30;
  uVar23 = uVar30;
  if (local_40 < iVar15) {
LAB_003a8f70:
    pcVar9 = *(code **)(param_1 + 0x400);
    if (uVar30 != 0) {
      iVar16 = iVar16 + -3;
      uVar21 = iVar7 * -3;
      uVar23 = iVar7 * 3;
      local_54 = (code *)(iVar31 * 3);
    }
joined_r0x003a8d84:
    if (uVar32 == 0) {
      iVar24 = uVar21 + iVar24;
      local_74 = local_70;
      iVar2 = 0;
      iVar17 = 0xf0;
      if (uVar30 != 0) goto LAB_003a8d9c;
LAB_003a8fc0:
      local_40 = local_40 - iVar15;
      local_44 = (code *)local_88;
      (*pcVar9)(param_1 + 0x75e0,iVar24,0x50,iVar7,local_74,local_88,local_40,iVar16,local_5c,
                local_58);
    }
    else {
      iVar24 = (iVar24 - uVar23) + -3;
      local_54 = (code *)((int)local_54 + 3);
      iVar2 = 3;
      local_74 = local_70 + 7;
      iVar17 = 0xf3;
      if (uVar30 == 0) goto LAB_003a8fc0;
LAB_003a8d9c:
      iVar2 = iVar17;
      local_40 = local_40 - iVar15;
      local_44 = (code *)(local_88 + 7);
      (*pcVar9)(param_1 + 0x75e0,iVar24,0x50,iVar7,local_74,local_44,local_40,iVar16,local_5c,
                local_58);
    }
    iVar2 = iVar2 + param_1 + 0x75e0;
    if (uVar32 != 0) {
      local_78 = local_78 + 8;
    }
    (**(code **)(local_78 + (uint)(uVar30 != 0) * 4))
              (uVar8,uVar25,iVar2,0x50,local_88,uVar32,uVar30);
    (**(code **)(param_1 + 0x400))
              (param_1 + 0x75e0,iVar27 - (int)local_54,0x50,iVar31,local_74,local_44,local_40,iVar16
               ,local_5c,local_58);
    (**(code **)(local_78 + (uint)(uVar30 != 0) * 4))
              (uVar10,uVar25,iVar2,0x50,local_88,uVar32,uVar30);
  }
  else {
    if (uVar30 == 0) {
      if (-1 < iVar16) goto LAB_003a8f5c;
      pcVar9 = *(code **)(param_1 + 0x400);
      goto joined_r0x003a8d84;
    }
    if (iVar16 < 3) {
      pcVar9 = *(code **)(param_1 + 0x400);
      iVar16 = iVar16 + -3;
      uVar21 = iVar7 * -3;
      uVar23 = iVar7 * 3;
      local_54 = (code *)(iVar31 * 3);
      goto joined_r0x003a8d84;
    }
LAB_003a8f5c:
    iVar2 = local_40 + 4;
    if (uVar32 == 0) {
      iVar2 = local_40;
    }
    if ((local_5c - local_70 < iVar2) || (local_58 - local_88 < iVar16 + iVar17)) goto LAB_003a8f70;
    if (uVar32 != 0) {
      local_78 = local_78 + 8;
    }
    (**(code **)(local_78 + (uint)(uVar30 != 0) * 4))
              (uVar8,uVar25,iVar24,iVar7,local_88,uVar32,uVar30);
    (**(code **)(local_78 + (uint)(uVar30 != 0) * 4))
              (uVar10,uVar25,iVar27,iVar31,local_88,uVar32,uVar30);
  }
  if (*(char *)(iVar35 + 2) == '\0') goto LAB_003a90ee;
  if (*(uint *)(iVar35 + 0x30) < 10) {
    uVar32 = (uint)*(short *)(iVar35 + 0x14);
    uVar30 = (uint)*(short *)(iVar35 + 0x16);
  }
  else {
    iVar15 = (int)*(short *)(iVar35 + 0x14) + (int)*(short *)(iVar35 + 0x1c) +
             (int)*(short *)(iVar35 + 0x24) + (int)*(short *)(iVar35 + 0x2c);
    if (iVar15 < 1) {
      iVar16 = iVar15 + -2;
      if (iVar15 + -2 < 0) {
        iVar16 = iVar15 + 1;
      }
      iVar16 = iVar16 << 0xe;
    }
    else {
      iVar16 = (iVar15 + 2) * 0x4000;
    }
    uVar32 = iVar16 >> 0x10;
    iVar15 = (int)*(short *)(iVar35 + 0x16) + (int)*(short *)(iVar35 + 0x1e) +
             (int)*(short *)(iVar35 + 0x26) + (int)*(short *)(iVar35 + 0x2e);
    if (iVar15 < 1) {
      iVar16 = iVar15 + -2;
      if (iVar15 + -2 < 0) {
        iVar16 = iVar15 + 1;
      }
      uVar30 = (iVar16 << 0xe) >> 0x10;
    }
    else {
      uVar30 = (iVar15 + 2) * 0x4000 >> 0x10;
    }
  }
  local_84 = iVar13 * 4 + ((int)uVar30 >> 4);
  uVar30 = uVar30 & 0xf;
  local_50 = iVar14 * 4 + ((int)uVar32 >> 4);
  uVar32 = uVar32 & 0xf;
  iVar17 = local_3c[10];
  iVar24 = local_3c[9];
  iVar31 = param_1 + (uVar6 * 4 + *(int *)(iVar35 + 0xc)) * 0x20;
  iVar33 = iVar31 + 400;
  uVar8 = *(undefined4 *)(param_1 + 0x464);
  iVar7 = *(int *)(param_1 + 0x460);
  iVar2 = local_3c[2] + local_84 * iVar17 + local_50;
  iVar27 = local_3c[1] + local_84 * iVar24 + local_50;
  iVar15 = local_88 + local_84;
  iVar16 = iVar7;
  if (uVar30 != 0) {
    iVar15 = iVar15 + 4;
    iVar16 = 4;
  }
  if (uVar30 == 0) {
    iVar16 = 0;
  }
  FUN_002c23b4(local_38,iVar15 + 7 >> 5 & ~(iVar15 + 7 >> 0x1f),0);
  if (uVar32 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = 3;
  }
  uVar6 = uVar30;
  uVar21 = uVar30;
  local_74 = uVar30;
  if (local_50 < iVar15) {
LAB_003a900e:
    pcVar9 = *(code **)(param_1 + 0x400);
    if (uVar30 == 0) goto LAB_003a902a;
    local_74 = iVar17 * 3;
    uVar21 = iVar24 * 3;
    local_84 = local_84 + -3;
    uVar6 = iVar24 * -3;
    if (uVar32 == 0) goto LAB_003a92f6;
LAB_003a9032:
    iVar27 = (iVar27 - uVar21) + -3;
    local_70 = local_70 + 7;
    local_74 = local_74 + 3;
    uVar6 = 3;
    uVar21 = 0xf3;
    if (uVar30 != 0) goto LAB_003a9050;
LAB_003a9306:
    local_50 = local_50 - iVar15;
    local_4c = local_88;
    (*pcVar9)(param_1 + 0x75e0,iVar27,0x50,iVar24,local_70,local_88,local_50,local_84,local_80,
              local_7c);
  }
  else {
    if (uVar30 == 0) {
      if (-1 < local_84) goto LAB_003a8fea;
      pcVar9 = *(code **)(param_1 + 0x400);
    }
    else {
      if (2 < local_84) {
LAB_003a8fea:
        if (uVar32 == 0) {
          iVar34 = local_50;
        }
        else {
          iVar34 = local_50 + 4;
        }
        if ((iVar34 <= local_80 - local_70) && (local_84 + iVar16 <= local_7c - local_88)) {
          if (uVar32 != 0) {
            iVar33 = iVar31 + 0x198;
          }
          (**(code **)(iVar33 + (uint)(uVar30 != 0) * 4))
                    (iVar7,uVar25,iVar27,iVar24,local_88,uVar32,uVar30);
          (**(code **)(iVar33 + (uint)(uVar30 != 0) * 4))
                    (uVar8,uVar25,iVar2,iVar17,local_88,uVar32,uVar30);
          goto LAB_003a90ee;
        }
        goto LAB_003a900e;
      }
      pcVar9 = *(code **)(param_1 + 0x400);
      local_84 = local_84 + -3;
      uVar6 = iVar24 * -3;
      uVar21 = iVar24 * 3;
      local_74 = iVar17 * 3;
    }
LAB_003a902a:
    if (uVar32 != 0) goto LAB_003a9032;
LAB_003a92f6:
    iVar27 = uVar6 + iVar27;
    uVar6 = uVar32;
    uVar21 = 0xf0;
    if (uVar30 == 0) goto LAB_003a9306;
LAB_003a9050:
    uVar6 = uVar21;
    local_50 = local_50 - iVar15;
    local_4c = local_88 + 7;
    (*pcVar9)(param_1 + 0x75e0,iVar27,0x50,iVar24,local_70,local_4c,local_50,local_84,local_80,
              local_7c);
  }
  iVar15 = uVar6 + param_1 + 0x75e0;
  if (uVar32 != 0) {
    iVar33 = iVar31 + 0x198;
  }
  (**(code **)(iVar33 + (uint)(uVar30 != 0) * 4))(iVar7,uVar25,iVar15,0x50,local_88,uVar32,uVar30);
  (**(code **)(param_1 + 0x400))
            (param_1 + 0x75e0,iVar2 - local_74,0x50,iVar17,local_70,local_4c,local_50,local_84,
             local_80,local_7c);
  (**(code **)(iVar33 + (uint)(uVar30 != 0) * 4))(uVar8,uVar25,iVar15,0x50,local_88,uVar32,uVar30);
LAB_003a90ee:
  if (*(char *)(iVar35 + 10) == '\0') {
    iVar15 = *(int *)(iVar35 + 0x30) * 2;
    uVar32 = (*(int *)(param_1 + 0x70c) - iVar13) * 2;
    uVar21 = *(uint *)(iVar35 + 0x34);
    uVar30 = *(uint *)(iVar35 + 0x38);
    uVar6 = (*(int *)(param_1 + 0x710) - iVar14) * 2;
    bVar1 = *(byte *)(param_1 + 0x60d);
    iVar13 = 1 << (uVar21 & 0xff);
    if ((uint)(byte)(&DAT_005832f7)[iVar15] << 1 <= uVar32) {
      uVar32 = (uint)(byte)(&DAT_005832f7)[iVar15] << 1;
    }
    if ((uint)(byte)(&DAT_005832f6)[iVar15] << 1 <= uVar6) {
      uVar6 = (uint)(byte)(&DAT_005832f6)[iVar15] << 1;
    }
    iVar14 = 1 << (uVar30 & 0xff);
    local_7c = *(int *)(param_1 + 0x45c);
    uVar23 = uVar30;
    if (uVar32 != 0) {
      iVar15 = *(int *)(param_1 + 0x468);
      if (uVar6 != 0) {
        iVar16 = 0;
        local_78 = 0;
        uVar23 = uVar21;
        while( true ) {
          iVar27 = 0;
          iVar24 = local_7c;
          while( true ) {
            uVar22 = *(uint *)(param_1 + 0x8c38);
            iVar27 = iVar27 + iVar13;
            if (1 < uVar23) {
              uVar22 = (uint)*(ushort *)(uVar22 + iVar16);
            }
            if (uVar23 < 2) {
              uVar22 = (uint)*(byte *)(uVar22 + iVar16);
            }
            if (uVar22 != 0) {
              (**(code **)(param_1 + ((short)(ushort)bVar1 * 4 + uVar21 + 0xf) * 0x10))
                        (iVar24,iVar15,*(int *)(param_1 + 0x8c18) + iVar16 * 0x20);
              iVar15 = *(int *)(param_1 + 0x468);
            }
            iVar16 = iVar16 + (1 << ((uVar21 & 0x7f) << 1));
            if ((int)uVar6 <= iVar27) break;
            uVar23 = *(uint *)(iVar35 + 0x34);
            iVar24 = iVar24 + (4 << (uVar21 & 0xff));
          }
          local_78 = local_78 + iVar13;
          local_7c = local_7c + ((iVar15 << 2) << (uVar21 & 0xff));
          if ((int)uVar32 <= local_78) break;
          uVar23 = *(uint *)(iVar35 + 0x34);
        }
        uVar23 = *(uint *)(iVar35 + 0x38);
      }
    }
    iVar13 = 4 << (uVar30 & 0xff);
    piVar26 = (int *)(param_1 + 0x8c24);
    do {
      local_7c = piVar26[-0x21f1];
      if (((int)uVar32 >> 1 != 0) && (iVar15 = *(int *)(param_1 + 0x46c), (int)uVar6 >> 1 != 0)) {
        iVar16 = 0;
        local_78 = 0;
        do {
          iVar27 = 0;
          iVar24 = local_7c;
          do {
            iVar27 = iVar27 + iVar14;
            if (*(uint *)(iVar35 + 0x38) < 2) {
              uVar12 = (ushort)*(byte *)(piVar26[6] + iVar16);
            }
            else {
              uVar12 = *(ushort *)(piVar26[6] + iVar16);
            }
            if (uVar12 != 0) {
              (**(code **)(param_1 + ((short)(ushort)bVar1 * 4 + uVar30 + 0xf) * 0x10))
                        (iVar24,iVar15,*piVar26 + iVar16 * 0x20);
              iVar15 = *(int *)(param_1 + 0x46c);
            }
            iVar16 = iVar16 + (1 << ((uVar23 & 0x7f) << 1));
            iVar24 = iVar24 + iVar13;
          } while (iVar27 < (int)uVar6 >> 1);
          local_7c = iVar15 * iVar13 + local_7c;
          local_78 = local_78 + iVar14;
        } while (local_78 < (int)uVar32 >> 1);
      }
      piVar26 = piVar26 + 1;
    } while ((int *)(param_1 + 0x8c2c) != piVar26);
  }
  return;
}
