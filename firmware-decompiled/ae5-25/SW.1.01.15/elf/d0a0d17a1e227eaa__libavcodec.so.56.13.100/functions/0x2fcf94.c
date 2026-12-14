// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c23b4、FUN_002fc68c、FUN_002fc18c，操作全局量 LAB_002fd2a2、DAT_0050b4ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002fcf94
// 地址：0x2fcf94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fcf94(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_50;
  int local_44;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_2c;

  local_50 = *(int *)(param_1 + 0x1d58);
  if (local_50 == 0 && param_2 != 10) {
    if (*(int *)(param_1 + 0x1d70) == 0x2000) {
      iVar3 = *(int *)(param_1 + 0x10b0);
      local_50 = 0;
      iVar7 = (*(int *)(param_1 + 0x2d0) * iVar3 + *(int *)(param_1 + 0x10ac)) * 2;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10b0);
      local_50 = 1;
      iVar7 = (*(int *)(param_1 + 0x2d0) * iVar3 + *(int *)(param_1 + 0x10ac)) * 2;
    }
LAB_002fd2a2:
    iVar2 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    uVar5 = (uint)*(short *)(iVar2 + iVar7 * 4);
    uVar9 = (uint)*(short *)(iVar2 + iVar7 * 4 + 2);
    uVar14 = uVar5 & 3;
    uVar16 = uVar5 - ((int)uVar5 >> 0x1f);
    uVar17 = uVar9 & 3;
    uVar13 = uVar9 - ((int)uVar9 >> 0x1f);
    local_38 = uVar16 & 6;
    local_34 = uVar13 & 6;
    iVar7 = (int)uVar5 >> 2;
    iVar2 = (int)uVar9 >> 2;
    if (local_38 == 6 && local_34 == 6) {
      uVar5 = 4;
    }
    iVar8 = (int)uVar13 >> 3;
    iVar12 = (int)uVar16 >> 3;
    if (local_38 == 6 && local_34 == 6) {
      local_38 = uVar5;
      local_34 = uVar5;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10b0);
    iVar2 = *(int *)(param_1 + 0x2d0) * iVar3 + *(int *)(param_1 + 0x10ac);
    iVar7 = iVar2 * 2;
    if (local_50 == 0) goto LAB_002fd2a2;
    iVar8 = *(int *)(*(int *)(param_1 + 0x720) + 0x20);
    iVar7 = (int)*(short *)(iVar8 + iVar2 * 8);
    iVar2 = (int)*(short *)(iVar8 + iVar2 * 8 + 2);
    uVar13 = iVar7 + 0x3000000;
    uVar16 = iVar2 + 0x3000000;
    uVar5 = iVar7 / 2 + 0x3000000;
    uVar9 = iVar2 / 2 + 0x3000000;
    iVar12 = uVar5 / 3 - 0x1000000;
    iVar8 = uVar9 / 3 - 0x1000000;
    uVar17 = uVar16 % 3;
    iVar2 = uVar16 / 3 - 0x1000000;
    uVar14 = uVar13 % 3;
    iVar7 = uVar13 / 3 - 0x1000000;
    local_50 = 0;
    local_38 = *(uint *)(&DAT_0050b4ec + (uVar5 % 3) * 4);
    local_34 = *(uint *)(&DAT_0050b4ec + (uVar9 % 3) * 4);
  }
  local_2c = param_1 + 0x1bb0;
  local_3c = param_1 + 0x19b0;
  if (*(int *)(*(int *)(param_1 + 0x254) + 0x330) << 0x1f < 0) {
    FUN_002c23b4(*(int *)(param_1 + 0x718) + 4,iVar3 + (iVar2 + 0x15 >> 4),0);
    iVar3 = *(int *)(param_1 + 0x10b0);
  }
  uVar9 = iVar2 + iVar3 * 0x10;
  iVar8 = iVar8 + iVar3 * 8;
  iVar2 = uVar14 + uVar17 * 4;
  uVar5 = iVar7 + *(int *)(param_1 + 0x10ac) * 0x10;
  iVar12 = iVar12 + *(int *)(param_1 + 0x10ac) * 8;
  iVar6 = *(int *)(param_1 + 0x2e0);
  piVar4 = (int *)**(int **)(param_1 + 0x718);
  iVar3 = *(int *)(param_1 + 0x2d4);
  iVar11 = *(int *)(param_1 + 0x2e4) * iVar8 + iVar12;
  iVar19 = *piVar4 + iVar6 * uVar9 + uVar5;
  iVar21 = *(int *)(param_1 + 0x2d8);
  iVar7 = piVar4[2] + iVar11;
  iVar11 = piVar4[1] + iVar11;
  if ((0x15 < iVar3) && (0x15 < iVar21)) {
    iVar10 = iVar3 + -2;
    uVar13 = uVar5 - 2;
    if (uVar14 == 0) {
      iVar10 = iVar3;
      uVar13 = uVar5;
    }
    if (uVar13 <= iVar10 - 0x14U) {
      iVar10 = iVar21 + -2;
      uVar13 = uVar9 - 2;
      if (uVar17 == 0) {
        iVar10 = iVar21;
        uVar13 = uVar9;
      }
      if (uVar13 <= iVar10 - 0x14U) {
        bVar1 = false;
        goto LAB_002fd146;
      }
    }
  }
  bVar1 = true;
  (**(code **)(param_1 + 0xd04))
            (*(undefined4 *)(param_1 + 0x778),iVar19 + (iVar6 + 1) * -2,iVar6,iVar6,0x16,0x16,
             uVar5 - 2,uVar9 - 2,iVar3,iVar21);
  iVar6 = *(int *)(param_1 + 0x2e0);
  iVar19 = iVar6 * 2 + 2 + *(int *)(param_1 + 0x778);
LAB_002fd146:
  if (local_50 == 0) {
    uVar15 = *(undefined4 *)(param_1 + 0x10f8);
    iVar3 = *(int *)(param_1 + 0x10f0);
    uVar18 = *(undefined4 *)(param_1 + 0x10f4);
  }
  else {
    uVar18 = *(undefined4 *)(param_1 + 0x1dc8);
    iVar3 = *(int *)(param_1 + 0x1dc0);
    uVar15 = *(undefined4 *)(param_1 + 0x1dcc);
  }
  if (param_2 == 8) {
    iVar20 = iVar19 + 8;
    iVar10 = iVar3 + 8;
    (**(code **)(param_1 + 0x19f0 + iVar2 * 4))(iVar3,iVar19);
    iVar6 = *(int *)(param_1 + 0x2e0);
    iVar21 = param_1 + 0x19f0;
  }
  else if (param_2 == 9) {
    (**(code **)(param_1 + 0x19f0 + iVar2 * 4))(iVar3,iVar19);
    iVar6 = *(int *)(param_1 + 0x2e0);
    iVar21 = param_1 + 0x19f0;
    iVar10 = iVar3 + iVar6 * 8;
    iVar20 = iVar19 + iVar6 * 8;
  }
  else {
    iVar21 = local_3c;
    iVar10 = iVar3;
    iVar20 = iVar19;
    if (param_2 == 3) {
      iVar21 = param_1 + 0x19f0;
    }
  }
  (**(code **)(iVar21 + iVar2 * 4))(iVar10,iVar20,iVar6);
  iVar3 = iVar11;
  local_44 = iVar7;
  if (bVar1) {
    iVar3 = *(int *)(param_1 + 0x778);
    (**(code **)(param_1 + 0xd04))
              (iVar3,iVar11,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,9,
               iVar12,iVar8,*(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
    iVar2 = *(int *)(param_1 + 0x2e4);
    local_44 = iVar2 * 9 + iVar3;
    (**(code **)(param_1 + 0xd04))
              (local_44,iVar7,iVar2,iVar2,9,9,iVar12,iVar8,*(int *)(param_1 + 0x2d4) >> 1,
               *(int *)(param_1 + 0x2d8) >> 1);
  }
  (**(code **)(param_1 + 0x1bb0))(uVar18,iVar3,*(undefined4 *)(param_1 + 0x2e4),8,local_38,local_34)
  ;
  (**(code **)(param_1 + 0x1bb0))
            (uVar15,local_44,*(undefined4 *)(param_1 + 0x2e4),8,local_38,local_34);
  if (local_50 == 0) {
    FUN_002fc68c(param_1,param_2,0,0,0,2,2,*(undefined4 *)(param_1 + 0x1d58),0,param_1 + 0x1ab0,
                 param_1 + 0x1bbc);
    return;
  }
  FUN_002fc68c(param_1,param_2,0,0,0,2,2,*(undefined4 *)(param_1 + 0x1d58),1,local_3c,local_2c);
  FUN_002fc18c(param_1);
  return;
}
