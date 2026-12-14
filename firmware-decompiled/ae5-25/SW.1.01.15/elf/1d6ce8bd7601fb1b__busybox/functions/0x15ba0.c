// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c138、FUN_0008c7a8、FUN_0009e7ce、VectorShiftRight、SBORROW4，操作全局量 DAT_000da4f0、DAT_000da520，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015ba0
// 地址：0x15ba0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00015ba0(uint param_1,int param_2,int param_3,uint *param_4,int *param_5,int *param_6,
                 int *param_7)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  int extraout_r2_05;
  int iVar3;
  uint uVar4;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  int iVar5;
  int extraout_r3_02;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  uint local_54;
  uint local_4c;
  uint local_48;

  FUN_0008c138(&DAT_000da4f0);
  FUN_0008c7a8();
  iVar8 = DAT_000da520;
  iVar5 = DAT_000da4ec;
  if (DAT_000da528 != 0) {
    if (DAT_000da520 == DAT_000da528 + 0x2c) {
      iVar3 = 2;
    }
    else {
      iVar3 = 3;
    }
    uVar4 = DAT_000da4ec - DAT_000da520 >> iVar3;
    if (uVar4 == 0) {
      uVar4 = 0;
      uVar1 = DAT_000da524;
    }
    else {
      uVar2 = 0;
      lVar13 = (ulonglong)DAT_000da524 << 0x20;
      local_54 = uVar4;
      while( true ) {
        uVar1 = (uint)((ulonglong)lVar13 >> 0x20);
        local_4c = (uint)lVar13;
        if (local_54 < 2) break;
        local_48 = local_54 >> 1;
        uVar1 = uVar2 + (local_54 >> 1);
        uVar11 = FUN_0009e7ce((uVar1 << iVar3) + iVar8);
        iVar7 = (int)uVar11;
        if (iVar3 == 3) {
          uVar11 = FUN_0009e7ce((uVar1 << iVar3) + 4 + iVar8);
          uVar2 = extraout_r2_03;
          uVar4 = extraout_r3_00;
        }
        else {
          uVar12 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
          iVar7 = (int)((ulonglong)uVar12 >> 0x20);
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),(int)uVar12);
          uVar2 = extraout_r2_02;
          uVar4 = extraout_r3;
        }
        iVar9 = (int)((ulonglong)uVar11 >> 0x20);
        lVar13 = CONCAT44(iVar9,local_4c);
        if (param_3 != 0) {
          lVar13 = FUN_0009e7ce(iVar9 + (uint)*(byte *)(iVar5 + uVar1 + -1) * 6);
          uVar2 = extraout_r2_04;
          uVar4 = extraout_r3_01;
        }
        local_4c = (uint)lVar13;
        iVar9 = (param_2 - ((int)local_4c >> 0x1f)) - (uint)(param_1 < local_4c);
        bVar10 = param_1 - local_4c < (uint)uVar11;
        if ((int)((iVar9 - iVar7) - (uint)bVar10) < 0 ==
            (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)bVar10))) {
          local_48 = local_54 - local_48;
          uVar2 = uVar1;
        }
        local_54 = local_48;
      }
      if (uVar2 == uVar4 - 1) goto LAB_00015c7a;
      if (uVar2 == 0) {
        uVar11 = FUN_0009e7ce(iVar8);
        iVar7 = (int)uVar11;
        if (iVar3 == 3) {
          uVar11 = FUN_0009e7ce(iVar8 + 4);
          uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),extraout_r2_00 | (uint)uVar11);
          uVar2 = extraout_r2_00;
        }
        else {
          iVar7 = iVar7 >> 0x1f;
          uVar2 = extraout_r2;
        }
        iVar8 = (int)((ulonglong)uVar11 >> 0x20);
        uVar12 = CONCAT44(iVar8,local_4c);
        if (param_3 != 0) {
          uVar12 = FUN_0009e7ce(iVar8 + (uint)*(byte *)(iVar5 + -1) * 6);
          uVar2 = extraout_r2_01;
        }
        uVar1 = (uint)((ulonglong)uVar12 >> 0x20);
        local_4c = (uint)uVar12;
        iVar8 = (param_2 - ((int)local_4c >> 0x1f)) - (uint)(param_1 < local_4c);
        bVar10 = param_1 - local_4c < (uint)uVar11;
        if ((int)((iVar8 - iVar7) - (uint)bVar10) < 0 !=
            (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar10))) {
          for (uVar4 = 0; uVar4 != (int)(DAT_000da4e0 - uVar1) / 6; uVar4 = uVar4 + 1) {
            if (*(char *)(uVar1 + 4 + uVar4 * 6) != *(char *)(uVar1 + 4)) goto LAB_00015c66;
          }
          uVar4 = 0;
LAB_00015c66:
          if (*(char *)(uVar4 * 6 + uVar1 + 4) == '\0') {
            if (uVar4 == 0xffffffff) goto LAB_00015c7a;
          }
          else {
            uVar4 = 0;
          }
          goto LAB_00015d8c;
        }
      }
      uVar4 = (uint)*(byte *)(iVar5 + uVar2);
    }
LAB_00015d8c:
    iVar5 = uVar4 * 6 + uVar1;
    *param_4 = (uint)*(byte *)(iVar5 + 4);
    uVar11 = FUN_0009e7ce(iVar5);
    *param_5 = (int)uVar11;
    *param_7 = DAT_000da4e0 + (uint)*(byte *)(extraout_r3_02 + 5);
    if (param_6 != (int *)0x0) {
      iVar5 = FUN_0009e7ce(extraout_r2_05 * 6 + (int)((ulonglong)uVar11 >> 0x20));
      *param_6 = iVar5;
    }
    goto LAB_00015dba;
  }
LAB_00015c7a:
  if (DAT_000da4d0 == 0) {
LAB_00015c84:
    *param_4 = 0;
    *param_5 = -DAT_000da4d4;
    if (param_6 != (int *)0x0) {
      *param_6 = -DAT_000da4e8;
    }
    iVar5 = DAT_000da4d8;
  }
  else {
    lVar13 = FUN_0008f5cc(param_1,param_2,0x1e18558,0);
    lVar13 = lVar13 + 0x46;
    while( true ) {
      uVar11 = FUN_00015ef0((int)lVar13,(int)((ulonglong)lVar13 >> 0x20),0);
      iVar5 = (int)((ulonglong)uVar11 >> 0x20);
      bVar10 = param_1 < (uint)uVar11;
      if ((int)((param_2 - iVar5) - (uint)bVar10) < 0 ==
          (SBORROW4(param_2,iVar5) != SBORROW4(param_2 - iVar5,(uint)bVar10))) break;
      lVar13 = lVar13 + -1;
    }
    do {
      uVar6 = (undefined4)lVar13;
      lVar14 = lVar13 + 1;
      lVar13 = lVar13 + 1;
      uVar11 = FUN_00015ef0((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),0);
      iVar5 = (int)((ulonglong)uVar11 >> 0x20);
      bVar10 = (uint)uVar11 < param_1;
    } while ((int)((iVar5 - param_2) - (uint)bVar10) < 0 !=
             (SBORROW4(iVar5,param_2) != SBORROW4(iVar5 - param_2,(uint)bVar10)));
    lVar13 = FUN_0008cb38(&DAT_000da4f8,uVar6);
    lVar14 = FUN_0008cb38(&DAT_000da50c,uVar6);
    if (param_3 == 0) {
      lVar13 = lVar13 + DAT_000da4d4;
      lVar14 = lVar14 + DAT_000da4e8;
    }
    iVar5 = (int)((ulonglong)lVar14 >> 0x20);
    uVar4 = (uint)lVar14;
    iVar8 = (int)((ulonglong)lVar13 >> 0x20);
    uVar1 = (uint)lVar13;
    if ((int)((iVar8 - iVar5) - (uint)(uVar1 < uVar4)) < 0 ==
        (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar1 < uVar4)))) {
      if (((int)((param_2 - iVar5) - (uint)(param_1 < uVar4)) < 0 !=
           (SBORROW4(param_2,iVar5) != SBORROW4(param_2 - iVar5,(uint)(param_1 < uVar4)))) ||
         ((int)((param_2 - iVar8) - (uint)(param_1 < uVar1)) < 0 ==
          (SBORROW4(param_2,iVar8) != SBORROW4(param_2 - iVar8,(uint)(param_1 < uVar1)))))
      goto LAB_00015e82;
      goto LAB_00015c84;
    }
    if (((int)((param_2 - iVar8) - (uint)(param_1 < uVar1)) < 0 !=
         (SBORROW4(param_2,iVar8) != SBORROW4(param_2 - iVar8,(uint)(param_1 < uVar1)))) ||
       ((int)((param_2 - iVar5) - (uint)(param_1 < uVar4)) < 0 ==
        (SBORROW4(param_2,iVar5) != SBORROW4(param_2 - iVar5,(uint)(param_1 < uVar4)))))
    goto LAB_00015c84;
LAB_00015e82:
    *param_4 = 1;
    *param_5 = -DAT_000da4e8;
    if (param_6 != (int *)0x0) {
      *param_6 = -DAT_000da4d4;
    }
    iVar5 = DAT_000da4dc;
  }
  *param_7 = iVar5;
LAB_00015dba:
  FUN_0008c208(&DAT_000da4f0);
  return;
}
