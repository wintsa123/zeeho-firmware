// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afe0、DAT_00444e50，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_0012cc60
// 地址：0x12cc60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0012cc60(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,code *param_12,
                 int param_13,code *param_14,undefined4 *param_15,undefined4 *param_16,int param_17,
                 int param_18)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  code *pcVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  code *local_a0;
  int local_98;
  uint local_8c;
  uint local_80;
  int local_78;
  uint local_68;
  int local_60;

  local_98 = param_11;
  local_a0 = param_12;
  iVar1 = param_4 >> 1;
  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    local_78 = param_18;
    if (param_18 != 0) {
      local_78 = 1;
    }
    if (param_17 == 0) {
      local_78 = 0;
    }
    if (local_78 != 0) {
      uVar4 = (uint)(byte)(&DAT_00444e50)[param_2];
      uVar24 = *(uint *)(param_1 + 0x66c74);
      if (*(int *)(param_1 +
                  ((uVar24 & 1) +
                   (*(char *)(param_1 + uVar4 + 0x1200) * 0x30 +
                   (int)*(char *)(param_1 + uVar4 + 0x1228)) * 2 + 0xae3c) * 4) != 0x20) {
        local_60 = local_78;
        goto LAB_0012d11a;
      }
      goto LAB_0012ccba;
    }
  }
  else if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
    if (param_18 != 0) {
      param_18 = 1;
    }
    local_60 = param_18;
    if (param_17 == 0) {
      local_60 = 0;
    }
    uVar24 = *(uint *)(param_1 + 0x66c74);
    uVar4 = (uint)(byte)(&DAT_00444e50)[param_2];
    local_78 = param_18;
LAB_0012d11a:
    piVar9 = (int *)(param_1 + 0x13e0);
    uVar13 = *(uint *)(param_1 + 0xe88);
    iVar10 = *piVar9;
    iVar17 = *(int *)(param_1 + 0x13e4) * param_10 + (param_9 << (uVar13 & 0xff));
    uVar16 = *(uint *)(&DAT_0002afc4 + param_1);
    param_7 = param_7 + iVar17;
    param_6 = ((param_9 << 1) << (uVar13 & 0xff)) + iVar10 * param_10 * 2 + param_6;
    param_8 = param_8 + iVar17;
    param_10 = param_10 + ((int)uVar24 >> (uVar16 & 0xff)) * 8;
    param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    if (local_60 != 0) {
      iVar22 = param_1 + uVar4 * 4;
      param_9 = param_9 * 8;
      param_10 = param_10 * 8;
      iVar7 = (int)*(char *)(uVar4 + param_1 + 0x1200);
      uVar25 = *(short *)(iVar22 + 0x10c0) + param_9;
      uVar24 = param_10 + *(short *)(iVar22 + 0x10c2);
      iVar18 = (int)uVar25 >> 2;
      iVar21 = (int)uVar24 >> 2;
      iVar5 = *(int *)(&DAT_000895f0 + param_1);
      iVar17 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar16 & 0xff);
      uVar26 = (uVar24 & 3) << 2 | (int)*(short *)(iVar22 + 0x10c0) & 3U;
      iVar20 = *(int *)(&DAT_00030710 + iVar7 * 0x878 + param_1) +
               iVar21 * iVar10 + (iVar18 << (uVar13 & 0xff));
      iVar28 = (int)*(char *)(uVar4 + param_1 + 0x1228);
      iVar12 = iVar5 + *(int *)(param_1 + 0x13e4) * 0x10;
      iVar14 = iVar5 + (0x10 << (uVar13 & 0xff));
      iVar15 = *(int *)(param_1 + 0x66c88) * 0x10;
      uVar16 = uVar25 & 7;
      if (uVar16 == 0) {
        iVar6 = 0;
        iVar8 = 0;
      }
      else {
        iVar8 = 3;
        iVar6 = -3;
      }
      uVar27 = uVar24 & 7;
      if (uVar27 == 0) {
        iVar23 = 0;
        iVar29 = 0;
      }
      else {
        iVar29 = 3;
        iVar23 = -3;
      }
      pcVar19 = (code *)*param_16;
      UNRECOVERED_JUMPTABLE_00 = (code *)param_16[1];
      if ((((iVar18 < iVar8) || (iVar21 < iVar29)) || (iVar6 + iVar15 <= iVar18 + 0xf)) ||
         (iVar23 + iVar17 <= iVar21 + 0xf)) {
        iVar8 = 2 << (uVar13 & 0xff);
        bVar2 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar20 - (iVar8 + iVar10 * 2),iVar10,
                   iVar10,0x15,0x15,iVar18 + -2,iVar21 + -2,iVar15,iVar17);
        iVar10 = *piVar9;
        iVar20 = *(int *)(&DAT_00089624 + param_1) + iVar8 + iVar10 * 2;
      }
      else {
        bVar2 = false;
      }
      (**(code **)(param_11 + uVar26 * 4))(param_6,iVar20,iVar10);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar26 * 4))(param_6 + param_5,iVar20 + param_5,*piVar9);
      }
      iVar17 = iVar17 >> 1;
      if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
        iVar10 = (int)uVar24 >> 3;
      }
      else {
        uVar24 = uVar24 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                          (*(int *)(&DAT_00030f6c + iVar7 * 0x878 + param_1) + -1)) * 2;
        iVar10 = (int)uVar24 >> 3;
        if (iVar10 < 0) {
          bVar3 = 1;
        }
        else if (iVar10 + 8 < iVar17) {
          bVar3 = 0;
        }
        else {
          bVar3 = 1;
        }
        bVar2 = (bool)(bVar2 | bVar3);
        uVar27 = uVar24 & 7;
      }
      iVar8 = (int)uVar25 >> 3;
      iVar18 = iVar7 * 0x878 + param_1;
      iVar21 = *(int *)(param_1 + 0x13e4);
      iVar6 = iVar10 * iVar21 + (iVar8 << (uVar13 & 0xff));
      iVar20 = *(int *)(&DAT_00030714 + iVar18) + iVar6;
      iVar6 = iVar6 + *(int *)(&DAT_00030718 + iVar18);
      if (bVar2) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar20,iVar21,iVar21,9,9,iVar8,iVar10,
                   iVar15 >> 1,iVar17);
        (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),iVar1,uVar16,uVar27);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar6,*(undefined4 *)(param_1 + 0x13e4),
                   *(undefined4 *)(param_1 + 0x13e4),9,9,iVar8,iVar10,iVar15 >> 1,iVar17);
        iVar6 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        (*param_12)(param_7,iVar20,iVar21,iVar1,uVar16,uVar27);
      }
      (*param_12)(param_8,iVar6,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar16,uVar27);
      uVar16 = param_9 + *(short *)(iVar22 + 0x1160);
      iVar15 = *piVar9;
      uVar24 = *(short *)(uVar4 * 4 + param_1 + 0x1162) + param_10;
      iVar18 = (int)uVar16 >> 2;
      iVar10 = (int)uVar24 >> 2;
      uVar25 = uVar24 * 4 & 0xc | (int)*(short *)(iVar22 + 0x1160) & 3U;
      iVar20 = *(int *)(param_1 + 0x66c88) * 0x10;
      iVar21 = *(int *)(&DAT_00049d90 + iVar28 * 0x878 + param_1) +
               iVar15 * iVar10 + (iVar18 << (uVar13 & 0xff));
      iVar17 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
      uVar4 = uVar16 & 7;
      if (uVar4 == 0) {
        iVar8 = 0;
        iVar22 = 0;
      }
      else {
        iVar22 = 3;
        iVar8 = -3;
      }
      local_8c = uVar24 & 7;
      if (local_8c == 0) {
        iVar29 = 0;
        iVar6 = 0;
      }
      else {
        iVar29 = 3;
        iVar6 = -3;
      }
      if (((iVar18 < iVar22) || (iVar10 < iVar29)) ||
         ((iVar8 + iVar20 <= iVar18 + 0xf || (iVar17 + iVar6 <= iVar10 + 0xf)))) {
        iVar22 = 2 << (uVar13 & 0xff);
        bVar2 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar21 - (iVar22 + iVar15 * 2),iVar15,
                   iVar15,0x15,0x15,iVar18 + -2,iVar10 + -2,iVar20,iVar17);
        iVar21 = *(int *)(&DAT_00089624 + param_1) + iVar22 + *piVar9 * 2;
      }
      else {
        bVar2 = false;
      }
      (**(code **)(param_11 + uVar25 * 4))(iVar12,iVar21);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar25 * 4))(iVar12 + param_5,iVar21 + param_5,*piVar9);
      }
      iVar17 = iVar17 >> 1;
      if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
        iVar10 = (int)uVar24 >> 3;
      }
      else {
        uVar24 = uVar24 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                          (*(int *)(iVar28 * 0x878 + param_1 + 0x4a5ec) + -1)) * 2;
        iVar10 = (int)uVar24 >> 3;
        if (iVar10 < 0) {
          bVar3 = 1;
        }
        else if (iVar10 + 8 < iVar17) {
          bVar3 = 0;
        }
        else {
          bVar3 = 1;
        }
        bVar2 = (bool)(bVar2 | bVar3);
        local_8c = uVar24 & 7;
      }
      iVar22 = (int)uVar16 >> 3;
      iVar15 = iVar28 * 0x878 + param_1;
      iVar21 = *(int *)(param_1 + 0x13e4);
      iVar8 = iVar10 * iVar21 + (iVar22 << (uVar13 & 0xff));
      iVar18 = *(int *)(&DAT_00049d94 + iVar15) + iVar8;
      iVar8 = iVar8 + *(int *)(&DAT_00049d98 + iVar15);
      if (bVar2) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar18,iVar21,iVar21,9,9,iVar22,iVar10,
                   iVar20 >> 1,iVar17);
        (*param_12)(iVar5,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                    ,iVar1,uVar4,local_8c);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar8,*(undefined4 *)(param_1 + 0x13e4),
                   *(undefined4 *)(param_1 + 0x13e4),9,9,iVar22,iVar10,iVar20 >> 1,iVar17);
        iVar8 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        (*param_12)(iVar5,iVar18,iVar21,iVar1,uVar4,local_8c);
      }
      (*param_12)(iVar14,iVar8,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar4,local_8c);
      if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
        iVar10 = *(int *)(param_1 +
                         ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar7 * 0x30 + iVar28) * 2 + 0xae3c)
                         * 4);
        (*pcVar19)(param_6,iVar12,*piVar9,param_4,5,iVar10,0x40 - iVar10,0);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar5,*(undefined4 *)(param_1 + 0x13e4),iVar1,5,iVar10,0x40 - iVar10,0);
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar10 = param_1 + iVar28 * 0x10;
        (*pcVar19)(param_6,iVar12,*piVar9,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
                   *(undefined4 *)(param_1 + (iVar7 + 0x2aff) * 0x10),
                   *(undefined4 *)(&DAT_0002aff8 + iVar10),
                   *(int *)(&DAT_0002affc + iVar10) +
                   *(int *)(&DAT_0002aff4 + param_1 + iVar7 * 0x10));
        iVar10 = param_1 + iVar7 * 0x20;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar5,*(undefined4 *)(param_1 + 0x13e4),iVar1,
                   *(undefined4 *)(&DAT_0002afec + param_1),*(undefined4 *)(&DAT_0002b2f0 + iVar10),
                   *(undefined4 *)(param_1 + (iVar28 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar28 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar10));
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0012d65e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_8,iVar14,uVar11,iVar1);
      return;
    }
    iVar17 = uVar4 + local_78 * 0x28;
    iVar15 = (int)*(char *)(param_1 + local_78 * 0x28 + uVar4 + 0x1200);
    uVar24 = (uint)*(short *)(param_1 + (iVar17 + 0x430) * 4);
    uVar4 = (int)*(short *)(param_1 + iVar17 * 4 + 0x10c2) + param_10 * 8;
    uVar25 = uVar24 + param_9 * 8;
    iVar12 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar16 & 0xff);
    iVar17 = (int)uVar25 >> 2;
    uVar24 = uVar24 & 3 | uVar4 * 4 & 0xc;
    uVar16 = uVar25 & 7;
    iVar14 = *(int *)(param_1 + 0x66c88);
    iVar5 = (int)uVar4 >> 2;
    if (uVar16 == 0) {
      iVar7 = 0;
      iVar18 = 0;
    }
    else {
      iVar18 = 3;
      iVar7 = -3;
    }
    iVar20 = iVar14 * 0x10;
    local_80 = uVar4 & 7;
    if (local_80 == 0) {
      iVar14 = 0;
    }
    iVar28 = *(int *)(&DAT_00030710 + iVar15 * 0x878 + local_78 * 0x19680 + param_1) +
             iVar5 * iVar10 + (iVar17 << (uVar13 & 0xff));
    if (local_80 == 0) {
      iVar21 = iVar14;
    }
    else {
      iVar14 = 3;
      iVar21 = -3;
    }
    pcVar19 = (code *)*param_15;
    UNRECOVERED_JUMPTABLE_00 = (code *)param_15[1];
    if (((iVar17 < iVar18) || (iVar5 < iVar14)) ||
       ((iVar7 + iVar20 <= iVar17 + 0xf || (iVar21 + iVar12 <= iVar5 + 0xf)))) {
      iVar14 = 2 << (uVar13 & 0xff);
      bVar2 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar28 - (iVar14 + iVar10 * 2),iVar10,
                 iVar10,0x15,0x15,iVar17 + -2,iVar5 + -2,iVar20,iVar12);
      iVar10 = *piVar9;
      iVar28 = *(int *)(&DAT_00089624 + param_1) + iVar14 + iVar10 * 2;
    }
    else {
      bVar2 = false;
    }
    (**(code **)(param_11 + uVar24 * 4))(param_6,iVar28,iVar10);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar24 * 4))(param_6 + param_5,iVar28 + param_5,*piVar9);
    }
    iVar10 = (int)uVar4 >> 3;
    iVar12 = iVar12 >> 1;
    if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
      uVar4 = uVar4 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                      (*(int *)(&DAT_00030f6c + iVar15 * 0x878 + local_78 * 0x19680 + param_1) + -1)
                      ) * 2;
      iVar10 = (int)uVar4 >> 3;
      if (iVar10 < 0) {
        bVar3 = 1;
      }
      else if (iVar10 + 8 < iVar12) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
      bVar2 = (bool)(bVar2 | bVar3);
      local_80 = uVar4 & 7;
    }
    iVar17 = (int)uVar25 >> 3;
    iVar18 = *(int *)(param_1 + 0x13e4);
    iVar5 = iVar15 * 0x878 + local_78 * 0x19680 + param_1;
    iVar7 = iVar10 * iVar18 + (iVar17 << (uVar13 & 0xff));
    iVar14 = *(int *)(&DAT_00030714 + iVar5) + iVar7;
    iVar7 = iVar7 + *(int *)(&DAT_00030718 + iVar5);
    if (bVar2) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar14,iVar18,iVar18,9,9,iVar17,iVar10,
                 iVar20 >> 1,iVar12);
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,iVar1,uVar16,local_80);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar7,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,9,iVar17,iVar10,iVar20 >> 1,iVar12);
      iVar7 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      (*param_12)(param_7,iVar14,iVar18,iVar1,uVar16,local_80);
    }
    local_78 = local_78 + iVar15 * 2;
    (*param_12)(param_8,iVar7,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar16,local_80);
    (*pcVar19)(param_6,*piVar9,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
               *(undefined4 *)(param_1 + (local_78 + 0x55fe) * 8),
               *(undefined4 *)(&DAT_0002aff4 + param_1 + local_78 * 8));
    if (*(int *)(&DAT_0002afe4 + param_1) == 0) {
      return;
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_7,*(undefined4 *)(param_1 + 0x13e4),iVar1,
               *(undefined4 *)(&DAT_0002afec + param_1),
               *(undefined4 *)(param_1 + (local_78 + 0x2b2f) * 0x10),
               *(undefined4 *)(&DAT_0002b2f4 + param_1 + local_78 * 0x10));
                    /* WARNING: Could not recover jumptable at 0x0012d9d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined4 *)(param_1 + 0x13e4),iVar1,
               *(undefined4 *)(&DAT_0002afec + param_1));
    return;
  }
  uVar24 = *(uint *)(param_1 + 0x66c74);
LAB_0012ccba:
  piVar9 = (int *)(param_1 + 0x13e0);
  uVar4 = *(uint *)(param_1 + 0xe88);
  iVar10 = *piVar9;
  iVar17 = *(int *)(param_1 + 0x13e4) * param_10 + (param_9 << (uVar4 & 0xff));
  param_7 = param_7 + iVar17;
  param_6 = param_6 + ((param_9 << 1) << (uVar4 & 0xff)) + iVar10 * param_10 * 2;
  param_10 = param_10 + ((int)uVar24 >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 8;
  param_8 = param_8 + iVar17;
  param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
  if (param_17 != 0) {
    uVar24 = (uint)(byte)(&DAT_00444e50)[param_2];
    iVar17 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
    iVar12 = (int)*(char *)(param_1 + uVar24 + 0x1200);
    iVar15 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar25 = (uint)*(short *)(param_1 + (uVar24 + 0x430) * 4);
    uVar13 = uVar25 + param_9 * 8;
    uVar16 = (int)*(short *)(param_1 + uVar24 * 4 + 0x10c2) + param_10 * 8;
    iVar14 = (int)uVar13 >> 2;
    iVar5 = (int)uVar16 >> 2;
    uVar25 = uVar16 * 4 & 0xc | uVar25 & 3;
    iVar18 = *(int *)(&DAT_00030710 + iVar12 * 0x878 + param_1) +
             iVar5 * iVar10 + (iVar14 << (uVar4 & 0xff));
    uVar24 = uVar13 & 7;
    if (uVar24 == 0) {
      iVar20 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 3;
      iVar20 = -3;
    }
    local_68 = uVar16 & 7;
    if (local_68 == 0) {
      iVar21 = 0;
      iVar28 = 0;
    }
    else {
      iVar21 = 3;
      iVar28 = -3;
    }
    if ((((iVar14 < iVar7) || (iVar5 < iVar21)) || (iVar20 + iVar15 <= iVar14 + 0xf)) ||
       (iVar28 + iVar17 <= iVar5 + 0xf)) {
      iVar7 = 2 << (uVar4 & 0xff);
      bVar2 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar18 - (iVar7 + iVar10 * 2),iVar10,
                 iVar10,0x15,0x15,iVar14 + -2,iVar5 + -2,iVar15,iVar17);
      iVar18 = *(int *)(&DAT_00089624 + param_1) + iVar7 + *piVar9 * 2;
    }
    else {
      bVar2 = false;
    }
    (**(code **)(param_11 + uVar25 * 4))(param_6,iVar18);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar25 * 4))(param_6 + param_5,iVar18 + param_5,*piVar9);
    }
    iVar10 = (int)uVar16 >> 3;
    iVar17 = iVar17 >> 1;
    if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
      uVar16 = uVar16 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                        (*(int *)(&DAT_00030f6c + iVar12 * 0x878 + param_1) + -1)) * 2;
      iVar10 = (int)uVar16 >> 3;
      if (iVar10 < 0) {
        bVar3 = 1;
      }
      else if (iVar10 + 8 < iVar17) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
      bVar2 = (bool)(bVar2 | bVar3);
      local_68 = uVar16 & 7;
    }
    iVar7 = (int)uVar13 >> 3;
    iVar14 = iVar12 * 0x878 + param_1;
    iVar18 = *(int *)(param_1 + 0x13e4);
    iVar5 = iVar10 * iVar18 + (iVar7 << (uVar4 & 0xff));
    iVar12 = *(int *)(&DAT_00030714 + iVar14) + iVar5;
    iVar5 = *(int *)(&DAT_00030718 + iVar14) + iVar5;
    if (bVar2) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar12,iVar18,iVar18,9,9,iVar7,iVar10,
                 iVar15 >> 1,iVar17);
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,iVar1,uVar24,local_68);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar5,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,9,iVar7,iVar10,iVar15 >> 1,iVar17);
      iVar5 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      (*param_12)(param_7,iVar12,iVar18,iVar1,uVar24,local_68);
    }
    local_98 = param_13;
    (*param_12)(param_8,iVar5,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar24,local_68);
    local_a0 = param_14;
  }
  if (param_18 == 0) {
    return;
  }
  uVar24 = (uint)(byte)(&DAT_00444e50)[param_2];
  iVar15 = (int)*(char *)(param_1 + uVar24 + 0x1228);
  iVar5 = *(int *)(param_1 + 0x66c88) * 0x10;
  uVar25 = (uint)*(short *)(param_1 + (uVar24 + 0x458) * 4);
  uVar16 = uVar25 + param_9 * 8;
  uVar13 = (int)*(short *)(param_1 + uVar24 * 4 + 0x1162) + param_10 * 8;
  iVar12 = (int)uVar16 >> 2;
  iVar17 = *piVar9;
  iVar10 = (int)uVar13 >> 2;
  uVar25 = uVar13 * 4 & 0xc | uVar25 & 3;
  iVar14 = *(int *)(&DAT_00049d90 + iVar15 * 0x878 + param_1) +
           iVar17 * iVar10 + (iVar12 << (uVar4 & 0xff));
  uVar24 = uVar16 & 7;
  if (uVar24 == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = -3;
  }
  iVar7 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
  if (uVar24 == 0) {
    iVar20 = iVar18;
  }
  else {
    iVar20 = 3;
  }
  local_8c = uVar13 & 7;
  if (local_8c == 0) {
    iVar21 = 0;
    iVar28 = 0;
  }
  else {
    iVar21 = 3;
    iVar28 = -3;
  }
  if (((iVar12 < iVar20) || (iVar10 < iVar21)) ||
     ((iVar18 + iVar5 <= iVar12 + 0xf || (iVar28 + iVar7 <= iVar10 + 0xf)))) {
    iVar18 = 2 << (uVar4 & 0xff);
    bVar2 = true;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar14 - (iVar18 + iVar17 * 2),iVar17,iVar17
               ,0x15,0x15,iVar12 + -2,iVar10 + -2,iVar5,iVar7);
    iVar14 = *(int *)(&DAT_00089624 + param_1) + iVar18 + *piVar9 * 2;
  }
  else {
    bVar2 = false;
  }
  (**(code **)(local_98 + uVar25 * 4))(param_6,iVar14);
  if (param_3 == 0) {
    (**(code **)(local_98 + uVar25 * 4))(param_6 + param_5,iVar14 + param_5,*piVar9);
  }
  iVar7 = iVar7 >> 1;
  if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
    iVar10 = (int)uVar13 >> 3;
  }
  else {
    uVar13 = uVar13 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                      (*(int *)(iVar15 * 0x878 + param_1 + 0x4a5ec) + -1)) * 2;
    iVar10 = (int)uVar13 >> 3;
    if (iVar10 < 0) {
      bVar3 = 1;
    }
    else if (iVar10 + 8 < iVar7) {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
    bVar2 = (bool)(bVar2 | bVar3);
    local_8c = uVar13 & 7;
  }
  iVar14 = (int)uVar16 >> 3;
  iVar18 = iVar15 * 0x878 + param_1;
  iVar12 = *(int *)(param_1 + 0x13e4);
  iVar15 = iVar10 * iVar12 + (iVar14 << (uVar4 & 0xff));
  iVar17 = *(int *)(&DAT_00049d94 + iVar18) + iVar15;
  iVar15 = iVar15 + *(int *)(&DAT_00049d98 + iVar18);
  if (bVar2) {
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar17,iVar12,iVar12,9,9,iVar14,iVar10,
               iVar5 >> 1,iVar7);
    (*local_a0)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4),
                iVar1,uVar24,local_8c);
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar15,*(undefined4 *)(param_1 + 0x13e4),
               *(undefined4 *)(param_1 + 0x13e4),9,9,iVar14,iVar10,iVar5 >> 1,iVar7);
    iVar15 = *(int *)(&DAT_00089624 + param_1);
  }
  else {
    (*local_a0)(param_7,iVar17,iVar12,iVar1,uVar24,local_8c);
  }
                    /* WARNING: Could not recover jumptable at 0x0012d0f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_a0)(param_8,iVar15,*(undefined4 *)(param_1 + 0x13e4),iVar1);
  return;
}
