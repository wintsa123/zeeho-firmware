// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c23b4，操作全局量 DAT_0050b4ec、LAB_002fc410，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002fc230
// 地址：0x2fc230
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fc230(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int local_70;
  uint local_6c;
  uint local_68;
  int local_60;
  int local_4c;
  uint local_48;
  uint local_44;

  local_60 = *(int *)(param_1 + 0x10b0);
  iVar12 = *(int *)(param_1 + 0x10ac);
  local_70 = param_11;
  param_5 = param_5 + (*(int *)(param_1 + 0x2d0) * local_60 + iVar12) * 2;
  if (param_9 == 0) {
    iVar15 = *(int *)(*(int *)(param_1 + 0x720) + (param_8 + 8) * 4);
    uVar14 = (uint)*(short *)(iVar15 + param_5 * 4);
    uVar6 = (uint)*(short *)(iVar15 + param_5 * 4 + 2);
    local_48 = uVar14 & 3;
    uVar3 = uVar14 - ((int)uVar14 >> 0x1f);
    local_44 = uVar6 & 3;
    uVar19 = uVar6 - ((int)uVar6 >> 0x1f);
    local_68 = uVar19 & 6;
    local_6c = uVar3 & 6;
    iVar15 = (int)uVar6 >> 2;
    uVar6 = local_6c;
    if (local_6c == 6 && local_68 == 6) {
      uVar6 = 4;
    }
    iVar18 = (int)uVar19 >> 3;
    iVar17 = (int)uVar3 >> 3;
    iVar13 = (int)uVar14 >> 2;
    if (local_6c == 6 && local_68 == 6) {
      local_6c = uVar6;
      local_68 = uVar6;
    }
  }
  else {
    iVar15 = *(int *)(*(int *)(param_1 + 0x720) + (param_8 + 8) * 4);
    iVar18 = (int)*(short *)(iVar15 + param_5 * 4);
    iVar15 = (int)*(short *)(iVar15 + param_5 * 4 + 2);
    local_48 = iVar18 + 0x3000000;
    local_44 = iVar15 + 0x3000000;
    uVar19 = iVar18 / 2 + 0x3000000;
    uVar6 = iVar15 / 2 + 0x3000000;
    iVar17 = uVar19 / 3 - 0x1000000;
    iVar18 = uVar6 / 3 - 0x1000000;
    iVar15 = local_44 / 3 - 0x1000000;
    iVar13 = local_48 / 3 - 0x1000000;
    local_44 = local_44 % 3;
    local_48 = local_48 % 3;
    local_6c = *(uint *)(&DAT_0050b4ec + (uVar19 % 3) * 4);
    local_68 = *(uint *)(&DAT_0050b4ec + (uVar6 % 3) * 4);
  }
  if (*(int *)(*(int *)(param_1 + 0x254) + 0x330) << 0x1f < 0) {
    local_4c = param_7 * 8;
    if (param_8 == 0) {
      iVar12 = *(int *)(param_1 + 0x718);
    }
    else {
      iVar12 = *(int *)(param_1 + 0x71c);
    }
    FUN_002c23b4(iVar12 + 4,local_60 + (iVar15 + param_4 + 5 + local_4c >> 4),0);
    local_60 = *(int *)(param_1 + 0x10b0);
    iVar12 = *(int *)(param_1 + 0x10ac);
  }
  else {
    local_4c = param_7 << 3;
  }
  iVar7 = local_48 + local_44 * 4;
  if (param_8 == 0) {
    puVar8 = *(undefined4 **)(param_1 + 0x718);
  }
  else {
    puVar8 = *(undefined4 **)(param_1 + 0x71c);
  }
  piVar9 = (int *)*puVar8;
  uVar19 = iVar13 + param_3 + iVar12 * 0x10;
  iVar13 = param_4 >> 1;
  iVar10 = param_3 >> 1;
  iVar17 = iVar10 + iVar12 * 8 + iVar17;
  iVar12 = *(int *)(param_1 + 0x2d4);
  iVar18 = iVar13 + local_60 * 8 + iVar18;
  iVar11 = *(int *)(param_1 + 0x2e4);
  uVar6 = param_4 + local_60 * 0x10 + iVar15;
  iVar5 = *(int *)(param_1 + 0x2e0);
  iVar20 = iVar18 * iVar11 + iVar17;
  iVar15 = piVar9[2] + iVar20;
  iVar4 = iVar12 + param_6 * -8;
  iVar20 = piVar9[1] + iVar20;
  iVar21 = *(int *)(param_1 + 0x2d8);
  iVar2 = *piVar9 + uVar6 * iVar5 + uVar19;
  if ((5 < iVar4) && (iVar16 = iVar21 - local_4c, 5 < iVar16)) {
    if (local_48 == 0) {
      uVar3 = uVar19;
    }
    else {
      uVar3 = uVar19 - 2;
      iVar4 = iVar12 + -2 + param_6 * -8;
    }
    if (uVar3 <= iVar4 - 4U) {
      if (local_44 == 0) {
        uVar3 = uVar6;
      }
      else {
        iVar16 = (iVar21 + -2) - local_4c;
        uVar3 = uVar6 - 2;
      }
      if (uVar3 <= iVar16 - 4U) {
        bVar1 = false;
        goto LAB_002fc410;
      }
    }
  }
  bVar1 = true;
  (**(code **)(param_1 + 0xd04))
            (*(undefined4 *)(param_1 + 0x778),iVar2 + (iVar5 + 1) * -2,iVar5,iVar5,param_6 * 8 + 6,
             local_4c + 6,uVar19 - 2,uVar6 - 2,iVar12,iVar21);
  iVar5 = *(int *)(param_1 + 0x2e0);
  iVar11 = *(int *)(param_1 + 0x2e4);
  iVar2 = *(int *)(param_1 + 0x778) + iVar5 * 2 + 2;
LAB_002fc410:
  if (param_10 == 0) {
    iVar10 = iVar11 * iVar13 + iVar10;
    iVar12 = *(int *)(param_1 + 0x10f0) + iVar5 * param_4 + param_3;
    iVar13 = *(int *)(param_1 + 0x10f4) + iVar10;
    iVar10 = *(int *)(param_1 + 0x10f8) + iVar10;
  }
  else {
    iVar4 = param_1 + param_8 * 8;
    iVar10 = iVar11 * iVar13 + iVar10;
    iVar12 = *(int *)(param_1 + (param_8 + 0x770) * 4) + iVar5 * param_4 + param_3;
    iVar13 = *(int *)(iVar4 + 0x1dc8) + iVar10;
    iVar10 = *(int *)(iVar4 + 0x1dcc) + iVar10;
  }
  if (param_2 == 8) {
    iVar4 = iVar12 + 8;
    local_70 = param_11 + 0x40;
    iVar11 = iVar2 + 8;
    (**(code **)(param_11 + iVar7 * 4 + 0x40))(iVar12,iVar2);
    iVar5 = *(int *)(param_1 + 0x2e0);
  }
  else if (param_2 == 9) {
    local_70 = param_11 + 0x40;
    (**(code **)(param_11 + iVar7 * 4 + 0x40))(iVar12,iVar2);
    iVar5 = *(int *)(param_1 + 0x2e0);
    iVar4 = iVar12 + iVar5 * 8;
    iVar11 = iVar2 + iVar5 * 8;
  }
  else {
    iVar4 = iVar12;
    iVar11 = iVar2;
    if (param_2 == 3) {
      local_70 = param_11 + 0x40;
    }
  }
  (**(code **)(local_70 + iVar7 * 4))(iVar4,iVar11,iVar5);
  if (bVar1) {
    iVar12 = *(int *)(param_1 + 0x778);
    param_7 = param_7 * 4;
    iVar4 = param_6 * 4 + 1;
    (**(code **)(param_1 + 0xd04))
              (iVar12,iVar20,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),iVar4
               ,param_7 + 1,iVar17,iVar18,*(int *)(param_1 + 0x2d4) >> 1,
               *(int *)(param_1 + 0x2d8) >> 1);
    iVar2 = *(int *)(param_1 + 0x2e4);
    iVar7 = iVar12 + iVar2 * 9;
    (**(code **)(param_1 + 0xd04))
              (iVar7,iVar15,iVar2,iVar2,iVar4,param_7 + 1,iVar17,iVar18,
               *(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
  }
  else {
    param_7 = param_7 << 2;
    iVar12 = iVar20;
    iVar7 = iVar15;
  }
  (**(code **)(param_12 + (2 - param_6) * 4))
            (iVar13,iVar12,*(undefined4 *)(param_1 + 0x2e4),param_7,local_6c,local_68);
                    /* WARNING: Could not recover jumptable at 0x002fc4b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_12 + (2 - param_6) * 4))(iVar10,iVar7,*(undefined4 *)(param_1 + 0x2e4),param_7)
  ;
  return;
}
