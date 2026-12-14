// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_0002ac00、DAT_0002afe0，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_0012fc84
// 地址：0x12fc84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0012fc84(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 undefined4 *param_13,undefined4 *param_14,int param_15,int param_16)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  code *UNRECOVERED_JUMPTABLE;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  bool bVar29;
  int local_74;
  int local_5c;

  puVar1 = &UNK_0002ac00 + param_1;
  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    local_74 = param_16;
    if (param_16 != 0) {
      local_74 = 1;
    }
    if (param_15 == 0) {
      local_74 = 0;
    }
    if (local_74 == 0) goto LAB_0012fccc;
    uVar12 = (uint)(byte)(&DAT_00444e50)[param_2];
    uVar2 = *(uint *)(param_1 + 0x66c74);
    if (*(int *)(param_1 +
                ((uVar2 & 1) +
                 (*(char *)(param_1 + uVar12 + 0x1200) * 0x30 +
                 (int)*(char *)(param_1 + uVar12 + 0x1228)) * 2 + 0xae3c) * 4) != 0x20) {
      local_5c = local_74;
      goto LAB_001300e0;
    }
  }
  else {
    if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
      if (param_16 != 0) {
        param_16 = 1;
      }
      local_5c = param_16;
      if (param_15 == 0) {
        local_5c = 0;
      }
      uVar2 = *(uint *)(param_1 + 0x66c74);
      uVar12 = (uint)(byte)(&DAT_00444e50)[param_2];
      local_74 = param_16;
LAB_001300e0:
      piVar28 = (int *)(param_1 + 0x13e0);
      uVar17 = *(uint *)(param_1 + 0xe88);
      iVar3 = *piVar28;
      uVar13 = *(uint *)(&DAT_0002afc4 + param_1);
      iVar19 = param_10 + ((int)uVar2 >> (uVar13 & 0xff)) * 8;
      iVar20 = ((param_9 << 1) << (uVar17 & 0xff)) + param_10 * iVar3 * 2;
      param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
      param_6 = param_6 + iVar20;
      param_7 = param_7 + iVar20;
      iVar20 = iVar20 + param_8;
      if (local_5c == 0) {
        iVar23 = *(int *)(param_1 + 0x66c88);
        iVar10 = uVar12 + local_74 * 0x28;
        uVar25 = (uint)*(short *)(param_1 + (iVar10 + 0x430) * 4);
        iVar7 = (int)*(char *)(param_1 + local_74 * 0x28 + uVar12 + 0x1200);
        uVar12 = uVar25 + param_9 * 8;
        uVar2 = (int)*(short *)(param_1 + iVar10 * 4 + 0x10c2) + iVar19 * 8;
        iVar19 = (int)uVar12 >> 2;
        bVar29 = (uVar12 & 7) != 0;
        iVar10 = (int)uVar2 >> 2;
        iVar4 = 0;
        if (bVar29) {
          iVar4 = -3;
        }
        iVar27 = iVar10 * iVar3 + (iVar19 << (uVar17 & 0xff));
        iVar8 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar13 & 0xff);
        iVar9 = *(int *)(&DAT_00030710 + iVar7 * 0x878 + local_74 * 0x19680 + param_1) + iVar27;
        iVar18 = iVar23 * 0x10;
        if (bVar29) {
          iVar23 = 3;
        }
        uVar12 = uVar2 * 4 & 0xc | uVar25 & 3;
        if (!bVar29) {
          iVar23 = 0;
        }
        UNRECOVERED_JUMPTABLE = (code *)*param_13;
        if ((uVar2 & 7) == 0) {
          iVar5 = 0;
          iVar24 = 0;
        }
        else {
          iVar5 = 3;
          iVar24 = -3;
        }
        if ((((iVar19 < iVar23) || (iVar10 < iVar5)) || (iVar4 + iVar18 <= iVar19 + 0xf)) ||
           (iVar24 + iVar8 <= iVar10 + 0xf)) {
          iVar23 = 2 << (uVar17 & 0xff);
          bVar29 = true;
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),iVar9 - (iVar23 + iVar3 * 2),iVar3,
                     iVar3,0x15,0x15,iVar19 + -2,iVar10 + -2,iVar18,iVar8);
          iVar3 = *piVar28;
          iVar9 = *(int *)(&DAT_00089624 + param_1) + iVar23 + iVar3 * 2;
        }
        else {
          bVar29 = false;
        }
        puVar22 = (undefined4 *)(param_11 + uVar12 * 4);
        (**(code **)(param_11 + uVar12 * 4))(param_6,iVar9,iVar3);
        if (param_3 == 0) {
          (**(code **)(param_11 + uVar12 * 4))(param_6 + param_5,iVar9 + param_5,*piVar28);
        }
        iVar4 = iVar7 * 0x878 + local_74 * 0x19680 + param_1;
        iVar23 = *(int *)(&DAT_00030714 + iVar4) + iVar27;
        if (bVar29) {
          iVar9 = *piVar28;
          iVar24 = 2 << (uVar17 & 0xff);
          iVar10 = iVar10 + -2;
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),iVar23 - (iVar24 + iVar9 * 2),iVar9,
                     iVar9,0x15,0x15,iVar19 + -2,iVar10,iVar18,iVar8,param_3,puVar1,iVar10,param_5,
                     uVar17,iVar3);
          iVar3 = *(int *)(&DAT_00089624 + param_1) + iVar24 + *piVar28 * 2;
          (*(code *)*puVar22)(param_7,iVar3);
          if (param_3 == 0) {
            (*(code *)*puVar22)(param_7 + param_5,iVar3 + param_5,*piVar28);
          }
          iVar3 = *piVar28;
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),
                     (iVar27 + *(int *)(&DAT_00030718 + iVar4)) - (iVar24 + iVar3 * 2),iVar3,iVar3,
                     0x15,0x15,iVar19 + -2,iVar10,iVar18,iVar8);
          iVar27 = iVar24 + *piVar28 * 2 + *(int *)(&DAT_00089624 + param_1);
          (*(code *)*puVar22)(iVar20,iVar27);
          if (param_3 != 0) goto LAB_001309d6;
        }
        else {
          (*(code *)*puVar22)(param_7,iVar23,*piVar28);
          if (param_3 != 0) {
            (*(code *)*puVar22)(iVar20,*(int *)(&DAT_00030718 + iVar4) + iVar27,*piVar28);
            goto LAB_001309d6;
          }
          (*(code *)*puVar22)(param_7 + param_5,iVar23 + param_5,*piVar28);
          iVar27 = iVar27 + *(int *)(&DAT_00030718 + iVar4);
          (*(code *)*puVar22)(iVar20,iVar27,*piVar28);
        }
        (*(code *)*puVar22)(iVar20 + param_5,iVar27 + param_5,*piVar28);
LAB_001309d6:
        local_74 = local_74 + iVar7 * 2;
        (*UNRECOVERED_JUMPTABLE)
                  (param_6,*piVar28,param_4,*(undefined4 *)(puVar1 + 1000),
                   *(undefined4 *)(param_1 + (local_74 + 0x55fe) * 8),
                   *(undefined4 *)(&DAT_0002aff4 + param_1 + local_74 * 8));
        if (*(int *)(puVar1 + 0x3e4) == 0) {
          return;
        }
        (*UNRECOVERED_JUMPTABLE)
                  (param_7,*(undefined4 *)(param_1 + 0x13e4),param_4,*(undefined4 *)(puVar1 + 0x3ec)
                   ,*(undefined4 *)(param_1 + (local_74 + 0x2b2f) * 0x10),
                   *(undefined4 *)(&DAT_0002b2f4 + param_1 + local_74 * 0x10));
                    /* WARNING: Could not recover jumptable at 0x00130a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (iVar20,*(undefined4 *)(param_1 + 0x13e4),param_4,*(undefined4 *)(puVar1 + 0x3ec))
        ;
        return;
      }
      iVar9 = param_1 + uVar12 * 4;
      iVar7 = (int)*(char *)(uVar12 + param_1 + 0x1200);
      param_9 = param_9 * 8;
      iVar19 = iVar19 * 8;
      uVar25 = *(short *)(iVar9 + 0x10c0) + param_9;
      uVar2 = *(short *)(iVar9 + 0x10c2) + iVar19;
      iVar23 = (int)uVar25 >> 2;
      iVar8 = (int)uVar2 >> 2;
      iVar18 = iVar8 * iVar3 + (iVar23 << (uVar17 & 0xff));
      iVar4 = *(int *)(&DAT_000895f0 + param_1);
      bVar29 = (uVar25 & 7) != 0;
      iVar27 = *(int *)(&DAT_00030710 + iVar7 * 0x878 + param_1) + iVar18;
      iVar10 = 0;
      if (bVar29) {
        iVar10 = -3;
      }
      iVar26 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar13 & 0xff);
      uVar13 = uVar2 * 4 & 0xc | (int)*(short *)(iVar9 + 0x10c0) & 3U;
      iVar24 = (int)*(char *)(uVar12 + param_1 + 0x1228);
      iVar5 = iVar4 + (0x10 << (uVar17 & 0xff));
      iVar14 = iVar4 + *(int *)(param_1 + 0x13e4) * 0x10;
      iVar21 = *(int *)(param_1 + 0x66c88) * 0x10;
      if (bVar29) {
        iVar16 = 3;
      }
      else {
        iVar16 = iVar10;
      }
      UNRECOVERED_JUMPTABLE = (code *)*param_14;
      if ((uVar2 & 7) == 0) {
        iVar6 = 0;
        iVar15 = 0;
      }
      else {
        iVar6 = 3;
        iVar15 = -3;
      }
      if (((iVar23 < iVar16) || (iVar8 < iVar6)) ||
         ((iVar10 + iVar21 <= iVar23 + 0xf || (iVar15 + iVar26 <= iVar8 + 0xf)))) {
        bVar29 = true;
        iVar10 = 2 << (uVar17 & 0xff);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar27 - (iVar10 + iVar3 * 2),iVar3,
                   iVar3,0x15,0x15,iVar23 + -2,iVar8 + -2,iVar21,iVar26);
        iVar3 = *piVar28;
        iVar27 = *(int *)(&DAT_00089624 + param_1) + iVar10 + iVar3 * 2;
      }
      else {
        bVar29 = false;
      }
      iVar10 = param_11;
      iVar16 = param_11;
      (**(code **)(param_11 + uVar13 * 4))(param_6,iVar27,iVar3);
      puVar22 = (undefined4 *)(param_11 + uVar13 * 4);
      if (param_3 == 0) {
        (**(code **)(iVar16 + uVar13 * 4))(param_6 + param_5,iVar27 + param_5,*piVar28);
      }
      iVar27 = iVar7 * 0x878 + param_1;
      iVar3 = *(int *)(&DAT_00030714 + iVar27) + iVar18;
      if (bVar29) {
        iVar16 = *piVar28;
        iVar15 = 2 << (uVar17 & 0xff);
        iVar23 = iVar23 + -2;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar3 - (iVar15 + iVar16 * 2),iVar16,
                   iVar16,0x15,0x15,iVar23,iVar8 + -2,iVar21,iVar26);
        iVar3 = iVar15 + *piVar28 * 2 + *(int *)(&DAT_00089624 + param_1);
        (*(code *)*puVar22)(param_7,iVar3);
        if (param_3 == 0) {
          (*(code *)*puVar22)(param_7 + param_5,iVar3 + param_5,*piVar28);
        }
        iVar3 = *piVar28;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),
                   (iVar18 + *(int *)(&DAT_00030718 + iVar27)) - (iVar15 + iVar3 * 2),iVar3,iVar3,
                   0x15,0x15,iVar23,iVar8 + -2,iVar21,iVar26);
        iVar18 = iVar15 + *piVar28 * 2 + *(int *)(&DAT_00089624 + param_1);
        (*(code *)*puVar22)(iVar20,iVar18);
        if (param_3 == 0) {
LAB_0013036a:
          (*(code *)*puVar22)(iVar20 + param_5,iVar18 + param_5,*piVar28);
        }
      }
      else {
        (*(code *)*puVar22)(param_7,iVar3,*piVar28);
        if (param_3 == 0) {
          (*(code *)*puVar22)(param_7 + param_5,iVar3 + param_5,*piVar28);
          iVar18 = iVar18 + *(int *)(&DAT_00030718 + iVar27);
          (*(code *)*puVar22)(iVar20,iVar18,*piVar28);
          goto LAB_0013036a;
        }
        (*(code *)*puVar22)(iVar20,*(int *)(&DAT_00030718 + iVar27) + iVar18,*piVar28);
      }
      iVar8 = *piVar28;
      uVar13 = param_9 + *(short *)(iVar9 + 0x1160);
      iVar3 = (int)uVar13 >> 2;
      uVar2 = *(short *)(uVar12 * 4 + param_1 + 0x1162) + iVar19;
      iVar19 = (int)uVar2 >> 2;
      iVar18 = iVar8 * iVar19 + (iVar3 << (uVar17 & 0xff));
      iVar23 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(puVar1 + 0x3c4) & 0xff);
      uVar12 = uVar2 * 4 & 0xc | (int)*(short *)(iVar9 + 0x1160) & 3U;
      iVar9 = *(int *)(&DAT_00049d90 + iVar24 * 0x878 + param_1) + iVar18;
      iVar27 = *(int *)(param_1 + 0x66c88) * 0x10;
      if ((uVar13 & 7) == 0) {
        iVar26 = 0;
        iVar21 = 0;
      }
      else {
        iVar21 = 3;
        iVar26 = -3;
      }
      if ((uVar2 & 7) == 0) {
        iVar15 = 0;
        iVar16 = 0;
      }
      else {
        iVar15 = 3;
        iVar16 = -3;
      }
      if (((iVar3 < iVar21) || (iVar19 < iVar15)) ||
         ((iVar26 + iVar27 <= iVar3 + 0xf || (iVar16 + iVar23 <= iVar19 + 0xf)))) {
        iVar21 = 2 << (uVar17 & 0xff);
        bVar29 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar9 - (iVar21 + iVar8 * 2),iVar8,iVar8
                   ,0x15,0x15,iVar3 + -2,iVar19 + -2,iVar27,iVar23);
        iVar9 = *(int *)(&DAT_00089624 + param_1) + iVar21 + *piVar28 * 2;
      }
      else {
        bVar29 = false;
      }
      puVar22 = (undefined4 *)(iVar10 + uVar12 * 4);
      (**(code **)(iVar10 + uVar12 * 4))(iVar14,iVar9);
      if (param_3 == 0) {
        (**(code **)(iVar10 + uVar12 * 4))(iVar14 + param_5,iVar9 + param_5,*piVar28);
      }
      iVar10 = iVar24 * 0x878 + param_1;
      iVar8 = *(int *)(&DAT_00049d94 + iVar10) + iVar18;
      if (bVar29) {
        iVar9 = *piVar28;
        iVar21 = 2 << (uVar17 & 0xff);
        iVar3 = iVar3 + -2;
        iVar19 = iVar19 + -2;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar8 - (iVar21 + iVar9 * 2),iVar9,iVar9
                   ,0x15,0x15,iVar3,iVar19,iVar27,iVar23,param_3,puVar1,iVar3,param_5,iVar19);
        iVar8 = *(int *)(&DAT_00089624 + param_1) + iVar21 + *piVar28 * 2;
        (*(code *)*puVar22)(iVar4,iVar8);
        if (param_3 == 0) {
          (*(code *)*puVar22)(iVar4 + param_5,iVar8 + param_5,*piVar28);
        }
        iVar8 = *piVar28;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),
                   (*(int *)(&DAT_00049d98 + iVar10) + iVar18) - (iVar21 + iVar8 * 2),iVar8,iVar8,
                   0x15,0x15,iVar3,iVar19,iVar27,iVar23);
        iVar18 = *(int *)(&DAT_00089624 + param_1) + iVar21 + *piVar28 * 2;
        (*(code *)*puVar22)(iVar5,iVar18);
        if (param_3 != 0) goto LAB_0013058a;
      }
      else {
        (*(code *)*puVar22)(iVar4,iVar8,*piVar28);
        if (param_3 != 0) {
          (*(code *)*puVar22)(iVar5,*(int *)(&DAT_00049d98 + iVar10) + iVar18,*piVar28);
          goto LAB_0013058a;
        }
        (*(code *)*puVar22)(iVar4 + param_5,iVar8 + param_5,*piVar28);
        iVar18 = *(int *)(&DAT_00049d98 + iVar10) + iVar18;
        (*(code *)*puVar22)(iVar5,iVar18,*piVar28);
      }
      (*(code *)*puVar22)(iVar5 + param_5,iVar18 + param_5,*piVar28);
LAB_0013058a:
      if (*(int *)(puVar1 + 0x3e0) == 2) {
        iVar19 = *(int *)(param_1 +
                         ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar7 * 0x30 + iVar24) * 2 + 0xae3c)
                         * 4);
        (*UNRECOVERED_JUMPTABLE)(param_6,iVar14,*piVar28,param_4,5,iVar19,0x40 - iVar19,0);
        (*UNRECOVERED_JUMPTABLE)
                  (param_7,iVar4,*(undefined4 *)(param_1 + 0x13e4),param_4,5,iVar19,0x40 - iVar19,0)
        ;
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar19 = param_1 + iVar24 * 0x10;
        (*UNRECOVERED_JUMPTABLE)
                  (param_6,iVar14,*piVar28,param_4,*(undefined4 *)(puVar1 + 1000),
                   *(undefined4 *)(param_1 + (iVar7 + 0x2aff) * 0x10),
                   *(undefined4 *)(&DAT_0002aff8 + iVar19),
                   *(int *)(&DAT_0002affc + iVar19) +
                   *(int *)(&DAT_0002aff4 + param_1 + iVar7 * 0x10));
        iVar19 = param_1 + iVar7 * 0x20;
        (*UNRECOVERED_JUMPTABLE)
                  (param_7,iVar4,*(undefined4 *)(param_1 + 0x13e4),param_4,
                   *(undefined4 *)(puVar1 + 0x3ec),*(undefined4 *)(&DAT_0002b2f0 + iVar19),
                   *(undefined4 *)(param_1 + (iVar24 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar24 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar19));
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0013066a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar20,iVar5,uVar11,param_4);
      return;
    }
LAB_0012fccc:
    uVar2 = *(uint *)(param_1 + 0x66c74);
  }
  piVar28 = (int *)(param_1 + 0x13e0);
  uVar12 = *(uint *)(param_1 + 0xe88);
  iVar10 = *piVar28;
  iVar3 = param_10 + ((int)uVar2 >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 8;
  iVar23 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
  iVar20 = ((param_9 << 1) << (uVar12 & 0xff)) + iVar10 * param_10 * 2;
  param_6 = param_6 + iVar20;
  param_7 = param_7 + iVar20;
  iVar20 = iVar20 + param_8;
  iVar19 = param_11;
  if (param_15 != 0) {
    uVar13 = (uint)(byte)(&DAT_00444e50)[param_2];
    iVar7 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
    iVar8 = (int)*(char *)(param_1 + uVar13 + 0x1200);
    uVar17 = (uint)*(short *)(param_1 + (uVar13 + 0x430) * 4);
    uVar2 = uVar17 + iVar23 * 8;
    iVar19 = (int)uVar2 >> 2;
    bVar29 = (uVar2 & 7) != 0;
    uVar2 = (int)*(short *)(param_1 + uVar13 * 4 + 0x10c2) + iVar3 * 8;
    iVar18 = *(int *)(param_1 + 0x66c88) * 0x10;
    iVar4 = 0;
    if (bVar29) {
      iVar4 = -3;
    }
    iVar27 = (int)uVar2 >> 2;
    iVar9 = iVar27 * iVar10 + (iVar19 << (uVar12 & 0xff));
    uVar13 = uVar2 * 4 & 0xc | uVar17 & 3;
    iVar24 = *(int *)(&DAT_00030710 + iVar8 * 0x878 + param_1) + iVar9;
    if (bVar29) {
      iVar5 = 3;
    }
    else {
      iVar5 = iVar4;
    }
    if ((uVar2 & 7) == 0) {
      iVar21 = 0;
      iVar14 = 0;
    }
    else {
      iVar21 = 3;
      iVar14 = -3;
    }
    if ((((iVar19 < iVar5) || (iVar27 < iVar21)) || (iVar4 + iVar18 <= iVar19 + 0xf)) ||
       (iVar14 + iVar7 <= iVar27 + 0xf)) {
      iVar4 = 2 << (uVar12 & 0xff);
      bVar29 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar24 - (iVar4 + iVar10 * 2),iVar10,
                 iVar10,0x15,0x15,iVar19 + -2,iVar27 + -2,iVar18,iVar7);
      iVar24 = *(int *)(&DAT_00089624 + param_1) + iVar4 + *piVar28 * 2;
    }
    else {
      bVar29 = false;
    }
    puVar22 = (undefined4 *)(param_11 + uVar13 * 4);
    (**(code **)(param_11 + uVar13 * 4))(param_6,iVar24);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar13 * 4))(param_6 + param_5,iVar24 + param_5,*piVar28);
    }
    iVar10 = iVar8 * 0x878 + param_1;
    iVar4 = *(int *)(&DAT_00030714 + iVar10) + iVar9;
    if (bVar29) {
      iVar24 = *piVar28;
      iVar8 = 2 << (uVar12 & 0xff);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar4 - (iVar8 + iVar24 * 2),iVar24,iVar24
                 ,0x15,0x15,iVar19 + -2,iVar27 + -2,iVar18,iVar7);
      iVar4 = *(int *)(&DAT_00089624 + param_1) + iVar8 + *piVar28 * 2;
      (*(code *)*puVar22)(param_7,iVar4);
      if (param_3 == 0) {
        (*(code *)*puVar22)(param_7 + param_5,iVar4 + param_5,*piVar28);
      }
      iVar4 = *piVar28;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),
                 (*(int *)(&DAT_00030718 + iVar10) + iVar9) - (iVar8 + iVar4 * 2),iVar4,iVar4,0x15,
                 0x15,iVar19 + -2,iVar27 + -2,iVar18,iVar7);
      iVar9 = iVar8 + *piVar28 * 2 + *(int *)(&DAT_00089624 + param_1);
      (*(code *)*puVar22)(iVar20,iVar9);
      iVar19 = param_12;
      if (param_3 == 0) {
LAB_00130aaa:
        (*(code *)*puVar22)(iVar20 + param_5,iVar9 + param_5,*piVar28);
        iVar19 = param_12;
      }
    }
    else {
      (*(code *)*puVar22)(param_7,iVar4,*piVar28);
      if (param_3 == 0) {
        (*(code *)*puVar22)(param_7 + param_5,iVar4 + param_5,*piVar28);
        iVar9 = iVar9 + *(int *)(&DAT_00030718 + iVar10);
        (*(code *)*puVar22)(iVar20,iVar9,*piVar28);
        goto LAB_00130aaa;
      }
      (*(code *)*puVar22)(iVar20,*(int *)(&DAT_00030718 + iVar10) + iVar9,*piVar28);
      iVar19 = param_12;
    }
  }
  if (param_16 == 0) {
    return;
  }
  iVar4 = *piVar28;
  uVar2 = (uint)(byte)(&DAT_00444e50)[param_2];
  iVar18 = (int)*(char *)(param_1 + uVar2 + 0x1228);
  uVar17 = (uint)*(short *)(param_1 + (uVar2 + 0x458) * 4);
  uVar13 = uVar17 + iVar23 * 8;
  iVar7 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(puVar1 + 0x3c4) & 0xff);
  iVar8 = *(int *)(param_1 + 0x66c88) * 0x10;
  uVar2 = (int)*(short *)(param_1 + uVar2 * 4 + 0x1162) + iVar3 * 8;
  iVar3 = (int)uVar13 >> 2;
  iVar10 = (int)uVar2 >> 2;
  iVar23 = iVar4 * iVar10 + (iVar3 << (uVar12 & 0xff));
  uVar17 = uVar2 * 4 & 0xc | uVar17 & 3;
  iVar27 = *(int *)(&DAT_00049d90 + iVar18 * 0x878 + param_1) + iVar23;
  if ((uVar13 & 7) == 0) {
    iVar24 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = 3;
    iVar24 = -3;
  }
  if ((uVar2 & 7) == 0) {
    iVar14 = 0;
    iVar5 = 0;
  }
  else {
    iVar14 = 3;
    iVar5 = -3;
  }
  if (((iVar3 < iVar9) || (iVar10 < iVar14)) ||
     ((iVar24 + iVar8 <= iVar3 + 0xf || (iVar5 + iVar7 <= iVar10 + 0xf)))) {
    iVar9 = 2 << (uVar12 & 0xff);
    iVar24 = 1;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar27 - (iVar9 + iVar4 * 2),iVar4,iVar4,
               0x15,0x15,iVar3 + -2,iVar10 + -2,iVar8,iVar7);
    iVar27 = *(int *)(&DAT_00089624 + param_1) + iVar9 + *piVar28 * 2;
  }
  else {
    iVar24 = 0;
  }
  puVar22 = (undefined4 *)(iVar19 + uVar17 * 4);
  (**(code **)(iVar19 + uVar17 * 4))(param_6,iVar27);
  if (param_3 == 0) {
    (**(code **)(iVar19 + uVar17 * 4))(param_6 + param_5,iVar27 + param_5,*piVar28);
  }
  iVar4 = iVar18 * 0x878 + param_1;
  iVar19 = *(int *)(&DAT_00049d94 + iVar4) + iVar23;
  if (iVar24 == 0) {
    (*(code *)*puVar22)(param_7,iVar19,*piVar28);
    if (param_3 != 0) {
      iVar23 = *(int *)(&DAT_00049d98 + iVar4) + iVar23;
      UNRECOVERED_JUMPTABLE = (code *)*puVar22;
      iVar19 = *piVar28;
      goto LAB_001300b2;
    }
    (*(code *)*puVar22)(param_7 + param_5,iVar19 + param_5,*piVar28);
    iVar23 = iVar23 + *(int *)(&DAT_00049d98 + iVar4);
    (*(code *)*puVar22)(iVar20,iVar23,*piVar28);
  }
  else {
    iVar18 = *piVar28;
    iVar27 = 2 << (uVar12 & 0xff);
    iVar10 = iVar10 + -2;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar19 - (iVar27 + iVar18 * 2),iVar18,iVar18
               ,0x15,0x15,iVar3 + -2,iVar10,iVar8,iVar7,param_3,iVar8,iVar10);
    iVar19 = *(int *)(&DAT_00089624 + param_1) + iVar27 + *piVar28 * 2;
    (*(code *)*puVar22)(param_7,iVar19);
    if (param_3 == 0) {
      (*(code *)*puVar22)(param_7 + param_5,iVar19 + param_5,*piVar28);
    }
    iVar19 = *piVar28;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),
               (*(int *)(&DAT_00049d98 + iVar4) + iVar23) - (iVar27 + iVar19 * 2),iVar19,iVar19,0x15
               ,0x15,iVar3 + -2,iVar10,iVar8,iVar7);
    iVar23 = iVar27 + *piVar28 * 2 + *(int *)(&DAT_00089624 + param_1);
    (*(code *)*puVar22)(iVar20,iVar23);
    if (param_3 != 0) {
      return;
    }
  }
  UNRECOVERED_JUMPTABLE = (code *)*puVar22;
  iVar23 = iVar23 + param_5;
  iVar19 = *piVar28;
  iVar20 = iVar20 + param_5;
LAB_001300b2:
                    /* WARNING: Could not recover jumptable at 0x001300b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar20,iVar23,iVar19);
  return;
}
