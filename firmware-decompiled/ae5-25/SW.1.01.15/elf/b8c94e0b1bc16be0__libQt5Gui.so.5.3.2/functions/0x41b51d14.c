// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、VectorShiftRight、__aeabi_ldivmod、FUN_41b51c60、FUN_41b51cba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b51d14
// 地址：0x41b51d14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51d14(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,int *param_9,int param_10)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  int local_94;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_60;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  piVar2 = param_6;
  piVar1 = param_5;
  local_8c = param_4;
  if (param_8[1] < param_5[1]) {
    param_10 = -param_10;
    param_6 = param_7;
    param_5 = param_8;
    param_8 = piVar1;
    local_8c = param_9;
    param_7 = piVar2;
    param_9 = param_4;
  }
  iVar11 = param_10;
  iVar7 = param_7[1];
  uVar8 = iVar7 >> 8;
  uVar12 = param_5[1] >> 8;
  if ((int)param_3 <= (int)uVar12) {
    uVar12 = param_3;
  }
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  uVar3 = param_8[1] >> 8;
  if ((int)param_3 <= (int)uVar3) {
    uVar3 = param_3;
  }
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  iVar4 = local_8c[1];
  uVar21 = iVar4 >> 8;
  if ((int)param_3 <= iVar4 >> 8) {
    uVar21 = param_3;
  }
  uVar21 = uVar21 & ~((int)uVar21 >> 0x1f);
  if ((int)param_3 <= (int)uVar8) {
    uVar8 = param_3;
  }
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  iVar22 = param_6[1];
  uVar23 = iVar22 >> 8;
  if ((int)param_3 <= iVar22 >> 8) {
    uVar23 = param_3;
  }
  uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
  iVar9 = param_9[1];
  uVar24 = iVar9 >> 8;
  if ((int)param_3 <= iVar9 >> 8) {
    uVar24 = param_3;
  }
  uVar24 = uVar24 & ~((int)uVar24 >> 0x1f);
  iVar10 = (uVar12 * 0x100 - param_5[1]) + 0xff;
  iVar13 = (uVar3 * 0x100 - param_8[1]) + 0xff;
  iVar14 = (uVar21 * 0x100 - iVar4) + 0xff;
  iVar15 = (uVar23 * 0x100 - iVar22) + 0xff;
  iVar16 = iVar22 - iVar4;
  iVar17 = *param_6;
  iVar18 = *local_8c;
  iVar19 = iVar17 - iVar18;
  if (iVar4 == iVar22) {
    local_60 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = __aeabi_idiv(iVar19 * 0x100,iVar16);
    local_60 = __aeabi_idiv(iVar11 << 9,iVar16);
  }
  iVar20 = *param_9;
  if (iVar22 == iVar9) {
    local_90 = 0;
  }
  else {
    local_90 = __aeabi_idiv((iVar17 - iVar20) * 0x100,iVar22 - iVar9);
  }
  local_94 = iVar19 * (iVar9 - iVar4) - iVar16 * (iVar20 - iVar18);
  if (local_94 != 0) {
    iVar6 = iVar11 * (iVar9 - iVar22);
    uVar25 = VectorShiftRight(CONCAT44(iVar6,iVar6),0x20);
    local_94 = __aeabi_ldivmod((uint)uVar25 << 9,
                               (int)((ulonglong)uVar25 >> 0x20) << 9 | (uint)uVar25 >> 0x17,local_94
                               ,local_94 >> 0x1f);
  }
  local_2c[0] = -iVar11;
  iVar11 = *param_5;
  iVar6 = *param_8;
  if (iVar6 < iVar11) {
    if (iVar4 < iVar9) {
      local_40 = __aeabi_idiv((iVar17 - iVar20) * iVar15,iVar22 - iVar9);
      local_40 = local_40 + iVar17;
      local_3c = __aeabi_idiv((iVar17 - iVar20) * iVar14,iVar22 - iVar9);
      local_3c = local_3c + iVar18;
      if (uVar21 != uVar23) {
        iVar7 = __aeabi_idiv(iVar10 * iVar19,iVar16);
        local_34 = iVar5 * (uVar23 - uVar12) + iVar11 + iVar7;
        FUN_41b51c60(param_1,param_2,param_3,uVar23,uVar21,&local_40,local_90,&local_34,iVar5,
                     &param_10,0,local_94);
      }
      if (uVar21 != uVar24) {
        FUN_41b51c60(param_1,param_2,param_3,uVar21,uVar24,&local_40,local_90,&local_3c,local_90,
                     &param_10,0,local_94);
      }
      if (uVar8 == uVar24) {
        return;
      }
      iVar11 = __aeabi_idiv((*param_6 - *local_8c) * iVar13,param_6[1] - local_8c[1]);
      local_38 = iVar5 * (uVar24 - uVar3) + *param_8 + iVar11;
      uVar21 = uVar24;
    }
    else {
      iVar7 = __aeabi_idiv(iVar19 * iVar13,iVar16);
      local_38 = iVar5 * (uVar24 - uVar3) + iVar7 + iVar6;
      iVar7 = __aeabi_idiv(iVar19 * iVar10,iVar16);
      local_34 = iVar5 * (uVar23 - uVar12) + iVar11 + iVar7;
      if (uVar23 != uVar24) {
        local_40 = __aeabi_idiv((iVar17 - iVar20) * iVar15,iVar22 - iVar9);
        local_40 = local_40 + iVar17;
        FUN_41b51c60(param_1,param_2,param_3,uVar23,uVar24,&local_40,local_90,&local_34,iVar5,
                     &param_10,0,local_94);
      }
      if (uVar21 != uVar24) {
        local_30 = __aeabi_idiv(param_10 * ((uVar24 * 0x100 + 0xff) - param_8[1]) * 2,
                                param_6[1] - local_8c[1]);
        FUN_41b51c60(param_1,param_2,param_3,uVar24,uVar21,&local_38,iVar5,&local_34,iVar5,&local_30
                     ,local_60,local_94);
      }
      if (uVar21 == uVar8) {
        return;
      }
      local_3c = __aeabi_idiv((*param_6 - *param_9) * iVar14,param_6[1] - param_9[1]);
      local_3c = local_3c + *local_8c;
    }
    FUN_41b51cba(param_1,param_2,param_3,uVar21,uVar8,&local_38,iVar5,&local_3c,local_90,local_2c,0,
                 local_94);
  }
  else {
    if (iVar22 < iVar7) {
      local_40 = __aeabi_idiv((iVar17 - iVar20) * iVar15,iVar22 - iVar9);
      local_40 = local_40 + iVar17;
      local_3c = __aeabi_idiv((iVar17 - iVar20) * iVar14,iVar22 - iVar9);
      local_3c = local_3c + iVar18;
      if (uVar21 != uVar23) {
        iVar7 = __aeabi_idiv(iVar10 * iVar19,iVar16);
        local_38 = iVar5 * (uVar21 - uVar12) + iVar11 + iVar7;
        FUN_41b51cba(param_1,param_2,param_3,uVar21,uVar23,&local_38,iVar5,&local_3c,local_90,
                     local_2c,0,local_94);
      }
      if (uVar8 != uVar23) {
        FUN_41b51cba(param_1,param_2,param_3,uVar23,uVar8,&local_40,local_90,&local_3c,local_90,
                     local_2c,0,local_94);
      }
      if (uVar8 == uVar24) {
        return;
      }
      iVar11 = __aeabi_idiv((*param_6 - *local_8c) * iVar13,param_6[1] - local_8c[1]);
      local_34 = iVar5 * (uVar8 - uVar3) + *param_8 + iVar11;
      uVar23 = uVar8;
    }
    else {
      iVar7 = __aeabi_idiv(iVar19 * iVar10,iVar16);
      local_38 = iVar5 * (uVar21 - uVar12) + iVar11 + iVar7;
      iVar11 = __aeabi_idiv(iVar19 * iVar13,iVar16);
      local_34 = iVar5 * (uVar8 - uVar3) + iVar6 + iVar11;
      if (uVar21 != uVar8) {
        local_3c = __aeabi_idiv((iVar17 - iVar20) * iVar14,iVar22 - iVar9);
        local_3c = local_3c + iVar18;
        FUN_41b51cba(param_1,param_2,param_3,uVar21,uVar8,&local_38,iVar5,&local_3c,local_90,
                     local_2c,0,local_94);
      }
      if (uVar8 != uVar23) {
        local_30 = __aeabi_idiv(param_10 * ((uVar8 * 0x100 + 0xff) - param_8[1]) * 2,
                                param_6[1] - local_8c[1]);
        FUN_41b51cba(param_1,param_2,param_3,uVar8,uVar23,&local_38,iVar5,&local_34,iVar5,&local_30,
                     local_60,local_94);
      }
      if (uVar23 == uVar24) {
        return;
      }
      iVar11 = *param_6;
      local_40 = __aeabi_idiv((iVar11 - *param_9) * iVar15,param_6[1] - param_9[1]);
      local_40 = local_40 + iVar11;
    }
    FUN_41b51c60(param_1,param_2,param_3,uVar23,uVar24,&local_40,local_90,&local_34,iVar5,&param_10,
                 0,local_94);
  }
  return;
}
