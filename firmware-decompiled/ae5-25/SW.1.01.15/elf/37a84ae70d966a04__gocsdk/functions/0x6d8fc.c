// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0006d684、FUN_0006913c、FUN_00063498、FUN_00063738，操作全局量 LAB_0006dfac、LAB_0006e028，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d8fc
// 地址：0x6d8fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006d8fc(int param_1,void *param_2,void *param_3,void *param_4,int param_5)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  uint uVar11;
  short sVar12;
  short sVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  ushort *puVar19;
  ushort *puVar20;
  short *psVar21;
  uint *puVar22;
  ushort *puVar23;
  short *psVar24;
  short *psVar25;
  uint uVar26;
  uint uVar27;
  ushort uVar28;
  int *piVar29;
  uint uVar30;
  undefined2 *puVar31;
  short *psVar32;
  int *piVar33;
  int iVar34;
  int iVar35;
  bool bVar36;
  uint local_c40;
  short local_c3c;
  ushort *local_bf0;
  undefined1 auStack_be0 [4];
  undefined4 local_bdc;
  undefined4 local_bd8;
  undefined4 local_bd4;
  undefined1 local_bd0 [128];
  undefined1 auStack_b50 [132];
  ushort auStack_acc [66];
  ushort local_a48 [65];
  short sStack_9c6;
  ushort local_9c4 [23];
  short sStack_996;
  ushort local_994 [40];
  short sStack_944;
  short asStack_942 [66];
  short asStack_8be [65];
  undefined2 local_83c;
  undefined2 uStack_83a;
  short local_838 [76];
  int local_7a0 [72];
  short local_680 [130];
  short asStack_57c [142];
  short local_460 [63];
  short asStack_3e2 [63];
  short asStack_364 [2];
  undefined2 local_360;
  short local_35e;
  short asStack_35c [142];
  short local_240;
  short local_23e;
  undefined2 local_140;
  short sStack_13e;
  int local_2c;

  piVar29 = (int *)(param_1 + 0x4000);
  local_2c = __stack_chk_guard;
  psVar32 = local_460;
  if (*(short *)(param_1 + 0x4332) < 2) {
    uVar14 = (ushort)(0x1ff < *(uint *)(param_1 + 0x3698));
    if (0x3ff < *(uint *)(param_1 + 0x3698)) {
      uVar14 = uVar14 + 1;
    }
    *(ushort *)(param_1 + 0x4332) = uVar14;
  }
  memcpy((void *)(*(int *)(param_1 + 0x3e6c) + 0x80),param_2,0x80);
  memcpy((void *)(*(int *)(param_1 + 0x3e74) + 0x80),param_3,0x80);
  if (param_4 == (void *)0x0) {
    local_bf0 = auStack_acc;
    local_bd4 = FUN_0006d684(param_1,*(undefined4 *)(param_1 + 0x3e6c),local_680,auStack_b50,
                             auStack_be0);
    sVar2 = FUN_0006d684(param_1,*(undefined4 *)(param_1 + 0x3e74),local_680,local_bf0,&local_bdc);
    sVar13 = *(short *)(param_1 + 0x36a0);
    local_bd8 = local_bdc;
    *(short *)(param_1 + 0x36a2) = sVar13;
    *(short *)(param_1 + 0x36a0) = sVar2;
    *(short *)(param_1 + 0x369c) = sVar2;
    *(short *)(param_1 + 0x369e) = sVar13;
  }
  else {
    local_bf0 = local_a48;
    memcpy((void *)(*(int *)(param_1 + 0x3e70) + 0x80),param_4,0x80);
    local_bd4 = FUN_0006d684(param_1,*(undefined4 *)(param_1 + 0x3e6c),local_680,auStack_b50,
                             auStack_be0);
    sVar2 = FUN_0006d684(param_1,*(undefined4 *)(param_1 + 0x3e74),local_680,auStack_acc,&local_bdc)
    ;
    *(short *)(param_1 + 0x36a2) = *(short *)(param_1 + 0x36a0);
    *(short *)(param_1 + 0x36a0) = sVar2;
    uVar3 = FUN_0006d684(param_1,*(undefined4 *)(param_1 + 0x3e70),local_680,local_bf0,&local_bd8);
    uVar1 = *(undefined2 *)(param_1 + 0x369c);
    *(undefined2 *)(param_1 + 0x369c) = uVar3;
    *(undefined2 *)(param_1 + 0x369e) = uVar1;
  }
  FUN_0006913c(param_1,auStack_b50,local_bd4);
  iVar4 = FUN_00063498(*(undefined4 *)(param_1 + 0x22c),auStack_b50,0x41,local_bd4);
  if ((iVar4 != -1) &&
     (iVar4 = FUN_00063738(*(undefined4 *)(param_1 + 0x230),auStack_acc,0x41,(int)sVar2),
     iVar4 != -1)) {
    if (iVar4 == -2) {
      iVar4 = 0;
    }
    iVar16 = (int)*(short *)(param_1 + 0x3696);
    if (*(short *)(param_1 + 0x3696) < 0) {
      iVar16 = iVar4;
    }
    iVar4 = FUN_00069188(param_1,&local_bd4,iVar16);
    if (iVar4 != 0) {
      sVar13 = (short)local_bd4;
      FUN_000697dc(param_1,iVar4,(int)sVar13,local_bdc,local_7a0);
      puVar22 = (uint *)(param_1 + 0x3e7c);
      uVar5 = FUN_00069b50(param_1);
      *(int *)(param_1 + 0x3698) = *(int *)(param_1 + 0x3698) + 1;
      FUN_00069bdc(param_1,iVar4,(int)sVar13,auStack_acc,uVar5,local_7a0);
      uVar6 = FUN_0006a364(param_1);
      uVar15 = ~uVar6 & 0xffff;
      if (-1 < (int)uVar6) {
        uVar15 = uVar6;
      }
      uVar15 = (uint)(short)uVar15;
      sVar2 = 0;
      iVar4 = 0;
      if ((uVar15 & 0xff80) == 0) {
        iVar16 = 8;
      }
      else {
        iVar16 = 0;
      }
      puVar20 = local_9c4;
      puVar23 = (ushort *)(param_1 + 0x3f80);
      puVar19 = local_bf0;
      do {
        uVar11 = *puVar22 + ((int)((local_7a0[iVar4] - *puVar22) * 0x32) >> 8);
        *puVar22 = uVar11;
        if (uVar11 == 0) {
          if (uVar6 != 0) {
            iVar18 = 1;
            goto LAB_0006dfac;
          }
          uVar30 = 0xf;
          uVar27 = (uint)*(ushort *)(param_1 + 0x369c);
          local_c3c = (*(ushort *)(param_1 + 0x369c) - sVar13) + 9;
LAB_0006e028:
          iVar18 = uVar6 * ((int)uVar11 >> (uVar30 & 0xff));
LAB_0006dc40:
          uVar14 = (ushort)uVar27;
          uVar28 = *puVar23;
          if (uVar28 == 0) goto LAB_0006df18;
LAB_0006dc4c:
          iVar35 = (int)(short)uVar28;
          if (iVar35 < 0) {
            uVar28 = ~uVar28;
          }
          uVar11 = (uint)(short)uVar28;
          if ((uVar11 & 0xff80) == 0) {
            iVar34 = 8;
          }
          else {
            iVar34 = 0;
          }
          uVar30 = uVar11 << iVar34;
          if ((uVar30 & 0xf800) == 0) {
            iVar34 = iVar34 + 4;
            uVar30 = uVar11 << iVar34;
          }
          if ((uVar30 & 0xe000) == 0) {
            iVar34 = iVar34 + 2;
            uVar30 = uVar11 << iVar34;
          }
          if ((uVar30 & 0xc000) == 0) {
            iVar34 = iVar34 + 1;
          }
          uVar27 = uVar27 - *(ushort *)(param_1 + 0x369e);
          uVar11 = (uint)(short)uVar27;
          if ((int)uVar11 <= (int)(short)iVar34) goto LAB_0006df34;
          uVar27 = iVar34 - (uVar27 & 0xffff);
          uVar30 = uVar27 & 0xffff;
          uVar11 = iVar35 << (int)(short)iVar34;
          local_c40 = (uint)(short)uVar27;
          uVar27 = -local_c40;
          uVar14 = (ushort)((int)(uint)*puVar19 >> (uVar27 & 0xff));
        }
        else {
          if ((int)uVar11 < 0) {
            uVar27 = ~uVar11;
          }
          else {
            uVar27 = uVar11;
          }
          if ((uVar27 & 0xffff8000) == 0) {
            iVar18 = 0x10;
          }
          else {
            iVar18 = 0;
          }
          uVar30 = uVar27 << iVar18;
          if ((uVar30 & 0xff800000) == 0) {
            iVar18 = iVar18 + 8;
            uVar30 = uVar27 << iVar18;
          }
          if ((uVar30 & 0xf8000000) == 0) {
            iVar18 = iVar18 + 4;
            uVar30 = uVar27 << iVar18;
          }
          if ((uVar30 & 0xe0000000) == 0) {
            iVar18 = iVar18 + 2;
            uVar30 = uVar27 << iVar18;
          }
          if ((uVar30 & 0xc0000000) == 0) {
            iVar18 = iVar18 + 1;
          }
          iVar18 = iVar18 + 1;
          sVar12 = (short)iVar18;
          if (uVar6 == 0) {
            iVar35 = 1;
          }
          else {
LAB_0006dfac:
            sVar12 = (short)iVar18;
            if ((uVar15 << iVar16 & 0xf800) == 0) {
              iVar35 = iVar16 + 4;
              uVar27 = uVar15 << iVar16 + 4;
            }
            else {
              iVar35 = iVar16;
              uVar27 = uVar15 << iVar16;
            }
            if ((uVar27 & 0xe000) == 0) {
              iVar35 = iVar35 + 2;
              uVar27 = uVar15 << iVar35;
            }
            if ((uVar27 & 0xc000) == 0) {
              iVar35 = iVar35 + 2;
            }
            else {
              iVar35 = iVar35 + 1;
            }
          }
          if (0x10 < (uint)(iVar35 + iVar18)) {
            uVar27 = (uint)*(ushort *)(param_1 + 0x369c);
            iVar18 = (uVar6 & 0xffff) * uVar11;
            local_c3c = (*(ushort *)(param_1 + 0x369c) - 6) - sVar13;
            goto LAB_0006dc40;
          }
          local_c3c = (short)iVar35 + (short)iVar18;
          uVar14 = *(ushort *)(param_1 + 0x369c);
          uVar27 = (uint)uVar14;
          uVar30 = (uint)(short)(0x11 - local_c3c);
          local_c3c = ((uVar14 + 0xb) - sVar13) - local_c3c;
          if ((int)sVar12 <= (int)uVar30) goto LAB_0006e028;
          uVar28 = *puVar23;
          iVar18 = uVar11 * ((int)uVar6 >> (uVar30 & 0xff) & 0xffffU);
          if (uVar28 != 0) goto LAB_0006dc4c;
LAB_0006df18:
          iVar35 = 0;
          uVar11 = (uint)(short)(uVar14 - *(short *)(param_1 + 0x369e));
          if ((int)uVar11 < 1) {
LAB_0006df34:
            if (-1 < (int)uVar11) goto LAB_0006df3c;
            uVar11 = iVar35 >> (-uVar11 & 0xff);
          }
          else {
LAB_0006df3c:
            uVar11 = iVar35 << (uVar11 & 0xff);
          }
          uVar27 = 0;
          uVar14 = *puVar19;
          local_c40 = 0;
          uVar30 = 0;
        }
        uVar17 = (uVar11 & 0xffff) + ((int)(short)uVar14 - (int)(short)uVar11 >> 4);
        uVar11 = 0;
        if ((uVar17 & 0xffff) == 0) {
LAB_0006df74:
          if ((uVar30 & 0x8000) == 0) {
            uVar11 = (int)uVar11 >> (local_c40 & 0xff);
          }
          else {
            uVar11 = uVar11 << (uVar27 & 0xff);
          }
          uVar27 = uVar11 & 0xffff;
          uVar14 = (ushort)uVar11;
          *puVar23 = uVar14;
          if (iVar18 == 0) goto LAB_0006df58;
          if (uVar27 != 0) {
            iVar35 = (int)(uVar11 << 0x10) >> 0x11;
            goto LAB_0006ddb8;
          }
LAB_0006dde0:
          *puVar20 = uVar14;
        }
        else {
          uVar14 = (ushort)uVar17;
          uVar11 = (uint)(short)uVar14;
          if ((int)uVar11 < 0) {
            uVar14 = ~uVar14;
          }
          uVar17 = (uint)(short)uVar14;
          if ((uVar17 & 0xff80) == 0) {
            iVar35 = 8;
          }
          else {
            iVar35 = 0;
          }
          uVar26 = uVar17 << iVar35;
          if ((uVar26 & 0xf800) == 0) {
            iVar35 = iVar35 + 4;
            uVar26 = uVar17 << iVar35;
          }
          if ((uVar26 & 0xe000) == 0) {
            iVar35 = iVar35 + 2;
            uVar26 = uVar17 << iVar35;
          }
          if ((uVar26 & 0xc000) == 0) {
            iVar35 = iVar35 + 1;
          }
          if (iVar35 < (int)uVar27) {
            uVar17 = uVar11 & 1;
          }
          else {
            uVar17 = 0;
          }
          if (uVar17 == 0) goto LAB_0006df74;
          *puVar23 = 0x7fff;
          if (iVar18 == 0) {
LAB_0006df58:
            *puVar20 = 0x4000;
          }
          else {
            uVar27 = 0x7fff;
            iVar35 = 0x3fff;
LAB_0006ddb8:
            uVar11 = FUN_0007c708(iVar35 + iVar18,uVar27);
            uVar27 = (uint)local_c3c;
            if ((int)uVar27 < 0) {
              uVar11 = uVar11 >> (-uVar27 & 0xff);
            }
            else {
              uVar11 = uVar11 << (uVar27 & 0xff);
            }
            if (0x4000 < (int)uVar11) {
              uVar14 = 0;
              goto LAB_0006dde0;
            }
            if ((int)uVar11 < 0) goto LAB_0006df58;
            *puVar20 = (ushort)(0x4000 - uVar11);
            if ((0x4000 - uVar11 & 0xffff) == 0) goto LAB_0006dde4;
          }
          sVar2 = sVar2 + 1;
        }
LAB_0006dde4:
        iVar4 = iVar4 + 1;
        puVar22 = puVar22 + 1;
        puVar20 = puVar20 + 1;
        puVar23 = puVar23 + 1;
        puVar19 = puVar19 + 1;
      } while (iVar4 != 0x41);
      if (*(short *)(param_1 + 0x224) == 2) {
        psVar7 = &sStack_9c6;
        do {
          psVar7 = psVar7 + 1;
          *psVar7 = (short)((int)*psVar7 * (int)*psVar7 >> 0xe);
        } while (psVar7 != &sStack_944);
        puVar19 = local_9c4 + 3;
        iVar4 = 0;
        do {
          puVar19 = puVar19 + 1;
          iVar4 = iVar4 + (short)*puVar19;
        } while (puVar19 != local_994);
        psVar7 = &sStack_996;
        sVar13 = (short)(iVar4 / 0x15);
        do {
          psVar7 = psVar7 + 1;
          if (sVar13 < *psVar7) {
            *psVar7 = sVar13;
          }
        } while (&sStack_944 != psVar7);
      }
      if (*(short *)(param_1 + 0x3694) == 0) {
        psVar21 = &sStack_9c6;
        psVar7 = local_680;
        do {
          psVar21 = psVar21 + 1;
          sVar13 = *psVar21;
          puVar31 = (undefined2 *)(((int)psVar32 - (int)local_680) + (int)psVar7);
          *puVar31 = (short)((int)*psVar7 * (int)sVar13 + 0x2000 >> 0xe);
          psVar10 = psVar7 + 2;
          puVar31[1] = (short)((int)sVar13 * (int)psVar7[1] + 0x2000 >> 0xe);
          psVar7 = psVar10;
        } while (psVar10 != asStack_57c);
      }
      else {
        psVar21 = &sStack_9c6;
        psVar7 = local_680;
        do {
          psVar21 = psVar21 + 1;
          sVar13 = *psVar21;
          iVar4 = (int)sVar13;
          if (iVar4 < 0x4001) {
            if (iVar4 < 0xccd) {
              *psVar21 = 0;
LAB_0006e11c:
              iVar4 = 0;
              sVar13 = 0;
            }
            else {
              if (sVar2 < 3) goto LAB_0006e11c;
              if (iVar4 == 0x4000) goto LAB_0006e0c4;
            }
            *psVar21 = sVar13;
          }
          else {
            *psVar21 = 0x4000;
            if (sVar2 < 3) goto LAB_0006e11c;
LAB_0006e0c4:
            iVar4 = 0x4000;
            *psVar21 = 0x4000;
          }
          puVar31 = (undefined2 *)((int)psVar7 + ((int)psVar32 - (int)local_680));
          *puVar31 = (short)(iVar4 * *psVar7 + 0x2000 >> 0xe);
          puVar31[1] = (short)(iVar4 * psVar7[1] + 0x2000 >> 0xe);
          psVar7 = psVar7 + 2;
        } while (psVar21 != &sStack_944);
      }
      if (*(short *)(param_1 + 0x4312) == 1) {
        sVar13 = *(short *)(param_1 + 0x4310);
        uVar15 = (uint)(short)(0xf - *(short *)(param_1 + 0x369c));
        if (sVar13 < 100) {
          sVar2 = 6;
          *(short *)(param_1 + 0x4310) = sVar13 + 1;
        }
        else {
          sVar2 = 9;
        }
        piVar8 = (int *)(param_1 + 0x420c);
        piVar33 = (int *)(param_1 + 0x4108);
        local_bf0 = local_bf0 + -1;
        piVar9 = piVar29;
        do {
          while( true ) {
            local_bf0 = local_bf0 + 1;
            piVar9 = piVar9 + 1;
            iVar16 = *piVar9;
            iVar4 = (uint)*local_bf0 << (uVar15 & 0xff);
            if (iVar16 <= iVar4) break;
            *piVar33 = 0;
            if (iVar16 < 1 << (int)sVar2) {
              iVar4 = *piVar8 + 1;
              *piVar8 = iVar4;
              if (4 < iVar4) {
                *piVar9 = iVar16 + -1;
                *piVar8 = 0;
              }
            }
            else {
              iVar4 = iVar16 - iVar4;
              *piVar9 = iVar16 - (iVar4 >> (int)sVar2);
            }
LAB_0006e54c:
            piVar8 = piVar8 + 1;
            piVar33 = piVar33 + 1;
            if (piVar9 == (int *)(param_1 + 0x4104)) goto LAB_0006e598;
          }
          *piVar8 = 0;
          if (iVar16 < 0x80000) {
            if (iVar16 < 0x800) {
              iVar4 = *piVar33 + 1;
              *piVar33 = iVar4;
              if (4 < iVar4) {
                *piVar9 = iVar16 + (iVar16 >> 9) + 1;
                *piVar33 = 0;
              }
            }
            else {
              *piVar9 = iVar16 * 0x801 >> 0xb;
            }
            goto LAB_0006e54c;
          }
          piVar8 = piVar8 + 1;
          piVar33 = piVar33 + 1;
          *piVar9 = (iVar16 >> 0xb) * 0x801;
        } while (piVar9 != (int *)(param_1 + 0x4104));
LAB_0006e598:
        psVar21 = local_838;
        puVar31 = &uStack_83a;
        psVar7 = &sStack_9c6;
        do {
          piVar29 = piVar29 + 1;
          iVar16 = *piVar29 >> (uVar15 & 0xff);
          if (iVar16 < 0x8000) {
            iVar4 = (int)(short)iVar16;
          }
          psVar7 = psVar7 + 1;
          sVar13 = *psVar7;
          if (0x7fff < iVar16) {
            iVar4 = 0x7fff;
            *piVar29 = 0x7fff << (uVar15 & 0xff);
          }
          puVar31 = puVar31 + 1;
          *puVar31 = (short)(iVar4 * (short)(0x4000 - sVar13) >> 0xe);
        } while (psVar7 != &sStack_944);
        psVar10 = (short *)((int)&local_bd4 + 2);
        psVar7 = asStack_942 + 1;
        FUN_0007cb4c(local_bd0,0x40,param_1 + 0x228);
        iVar4 = 0;
        psVar24 = asStack_8be + 1;
        asStack_942[1] = 0;
        asStack_8be[1] = 0;
        do {
          psVar10 = psVar10 + 1;
          iVar4 = iVar4 + 2;
          psVar21 = psVar21 + 1;
          sVar13 = *psVar21;
          iVar16 = (*psVar10 * 0x167 >> 0xf) * 2;
          sVar2 = *(short *)(WebRtcAecm_kCosTable + iVar16);
          psVar24 = psVar24 + 1;
          *psVar24 = (short)((int)*(short *)(WebRtcAecm_kSinTable + iVar16) * -(int)sVar13 >> 0xd);
          psVar7 = psVar7 + 1;
          *psVar7 = (short)((int)sVar13 * (int)sVar2 >> 0xd);
        } while (iVar4 != 0x80);
        psVar24 = asStack_942;
        psVar21 = asStack_8be;
        local_83c = 0;
        psVar10 = local_460 + 1;
        psVar7 = psVar32;
        do {
          psVar24 = psVar24 + 1;
          iVar4 = (int)psVar10[-1] + (int)*psVar24;
          if (iVar4 < 0x8000) {
            if (iVar4 < -0x8000) {
              sVar13 = -0x8000;
            }
            else {
              sVar13 = (short)iVar4;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar10[-1] = sVar13;
          psVar21 = psVar21 + 1;
          iVar4 = (int)psVar7[1] + (int)*psVar21;
          if (iVar4 < 0x8000) {
            if (iVar4 < -0x8000) {
              sVar13 = -0x8000;
            }
            else {
              sVar13 = (short)iVar4;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar7[1] = sVar13;
          psVar7 = psVar7 + 2;
          psVar10 = psVar10 + 2;
        } while (psVar7 != asStack_35c);
      }
      psVar7 = &local_240;
      psVar21 = psVar32;
      do {
        psVar10 = psVar21 + 2;
        psVar7[2] = psVar21[2];
        psVar7[3] = -psVar21[3];
        psVar7 = psVar7 + 2;
        psVar21 = psVar10;
      } while (psVar10 != asStack_364);
      iVar16 = 0x40;
      local_240 = local_460[0];
      local_23e = -local_460[1];
      local_140 = local_360;
      sStack_13e = -local_35e;
      iVar4 = FUN_0007cc94(*(undefined4 *)(param_1 + 0x4344),&local_240,psVar32);
      psVar24 = (short *)(param_5 + -2);
      psVar10 = asStack_3e2;
      psVar25 = (short *)&UNK_00096fae;
      psVar21 = (short *)&UNK_00097032;
      psVar7 = *(short **)(param_1 + 0x3e78);
      do {
        psVar25 = psVar25 + 1;
        uVar15 = (uint)*(short *)(param_1 + 0x369c);
        uVar6 = iVar4 - uVar15;
        bVar36 = (int)uVar6 < 0;
        if (bVar36) {
          uVar15 = uVar15 - iVar4;
        }
        sVar13 = (short)(((int)*psVar32 * (int)*psVar25 + 0x2000U & 0x3fffffff) >> 0xe);
        *psVar32 = sVar13;
        iVar18 = (int)sVar13;
        if (bVar36) {
          iVar18 = iVar18 >> (uVar15 & 0xff);
        }
        if (!bVar36) {
          iVar18 = iVar18 << (uVar6 & 0xff);
        }
        iVar35 = iVar18 + *psVar7;
        if (iVar35 < 0x8000) {
          if (iVar35 < -0x8000) {
            sVar13 = -0x8000;
          }
          else {
            sVar13 = (short)iVar18 + *psVar7;
          }
        }
        else {
          sVar13 = 0x7fff;
        }
        psVar24 = psVar24 + 1;
        *psVar24 = sVar13;
        psVar10 = psVar10 + 1;
        psVar21 = psVar21 + -1;
        uVar15 = iVar4 - *(short *)(param_1 + 0x369c);
        bVar36 = (int)uVar15 < 0;
        if (bVar36) {
          uVar15 = *(short *)(param_1 + 0x369c) - iVar4;
        }
        iVar18 = (int)*psVar10 * (int)*psVar21 >> 0xe;
        if (bVar36) {
          iVar18 = iVar18 >> (uVar15 & 0xff);
        }
        else {
          iVar18 = iVar18 << (uVar15 & 0xff);
        }
        if (iVar18 < 0x8000) {
          if (iVar18 < -0x8000) {
            sVar13 = -0x8000;
          }
          else {
            sVar13 = (short)iVar18;
          }
        }
        else {
          sVar13 = 0x7fff;
        }
        iVar16 = iVar16 + -1;
        *psVar7 = sVar13;
        psVar32 = psVar32 + 1;
        psVar7 = psVar7 + 1;
      } while (iVar16 != 0);
      memcpy(*(void **)(param_1 + 0x3e6c),(void *)((int)*(void **)(param_1 + 0x3e6c) + 0x80),0x80);
      memcpy(*(void **)(param_1 + 0x3e74),(void *)((int)*(void **)(param_1 + 0x3e74) + 0x80),0x80);
      if (param_4 == (void *)0x0) {
        uVar5 = 0;
      }
      else {
        memcpy(*(void **)(param_1 + 0x3e70),(void *)((int)*(void **)(param_1 + 0x3e70) + 0x80),0x80)
        ;
        uVar5 = 0;
      }
      goto LAB_0006e338;
    }
  }
  uVar5 = 0xffffffff;
LAB_0006e338:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
