// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、boundary、FUN_0010c9b0，使用字符串 "MPEG motion vector out of boundary (%d %d) "，并访问全局量 LAB_00029af8，根据条件分支处理。
// 名称：FUN_0028fefc
// 地址：0x28fefc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0028fefc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,int param_8,uint param_9,uint param_10,int param_11)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int local_4c;
  int local_48;
  int local_44;
  uint local_34;

  iVar9 = *(int *)(param_1 + 0x26c);
  uVar1 = (int)param_9 >> 1;
  iVar4 = (int)param_9 >> 0x1f;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  if (iVar9 == 0) {
    iVar9 = *(int *)(param_1 + 0x10ac);
    uVar12 = (param_10 & 1) << 1;
    uVar5 = uVar1 + iVar9 * 0x10;
    uVar18 = uVar12 | param_9 & 1;
    uVar1 = ((int)param_10 >> 1) + param_11 * 8;
    if (*(int *)(param_1 + 0x176c) == 0) {
      uVar6 = uVar1;
      if (*(int *)(param_1 + 0x1768) == 0) {
        uVar12 = uVar18;
        uVar13 = uVar5;
      }
      else {
        uVar12 = uVar12 | (param_9 - iVar4 & 3) >> 1;
        uVar13 = ((int)(param_9 - iVar4) >> 2) + iVar9 * 8;
      }
    }
    else {
      uVar12 = param_10 - ((int)param_10 >> 0x1f);
      uVar6 = ((int)uVar12 >> 2) + param_11 * 4;
      uVar12 = uVar12 & 2 | (param_9 - iVar4 & 3) >> 1;
      uVar13 = ((int)(param_9 - iVar4) >> 2) + iVar9 * 8;
    }
    iVar4 = *(int *)(param_1 + 0x2d4) - (param_9 & 1);
    uVar10 = 0;
    if (0x10 < iVar4) {
      uVar10 = iVar4 - 0x10;
    }
    if ((uVar5 <= uVar10) &&
       (uVar10 = ((*(int *)(param_1 + 0x2d8) >> 1) - (param_10 & 1)) - 8,
       uVar1 <= (uVar10 & ~((int)uVar10 >> 0x1f)))) {
      if (param_5 != 0) {
        local_4c = param_2 + *(int *)(param_1 + 0x2e0);
        local_48 = param_3 + *(int *)(param_1 + 0x2e4);
        local_44 = param_4 + *(int *)(param_1 + 0x2e4);
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0x640) + 0x20) * 2;
      iVar11 = *(int *)(*(int *)(param_1 + 0x640) + 0x24) * 2;
      iVar8 = uVar6 * iVar11 + uVar13;
      iVar4 = *param_7 + uVar1 * iVar9 + uVar5;
      iVar16 = param_7[1] + iVar8;
      iVar8 = iVar8 + param_7[2];
      if (param_6 != 0) {
        iVar4 = iVar4 + *(int *)(param_1 + 0x2e0);
        iVar16 = iVar16 + *(int *)(param_1 + 0x2e4);
        iVar8 = iVar8 + *(int *)(param_1 + 0x2e4);
      }
      (**(code **)(param_8 + uVar18 * 4))(local_4c,iVar4,iVar9,8);
      (**(code **)(param_8 + *(int *)(param_1 + 0x1768) * 0x10 + uVar12 * 4))
                (local_48,iVar16,iVar11,8 >> (*(uint *)(param_1 + 0x176c) & 0xff));
                    /* WARNING: Could not recover jumptable at 0x0029004c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_8 + *(int *)(param_1 + 0x1768) * 0x10 + uVar12 * 4))
                (local_44,iVar8,iVar11,8 >> (*(uint *)(param_1 + 0x176c) & 0xff));
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x254);
LAB_00029af8:
    av_log(uVar2,0x30,"MPEG motion vector out of boundary (%d %d)\n",uVar5);
    return;
  }
  iVar11 = *(int *)(param_1 + 0x10ac);
  uVar12 = (param_10 & 1) << 1;
  uVar6 = param_9 & 1;
  uVar18 = uVar12 | uVar6;
  iVar8 = *(int *)(*(int *)(param_1 + 0x640) + 0x20) * 2;
  uVar5 = uVar1 + iVar11 * 0x10;
  uVar13 = param_11 * 8 + ((int)param_10 >> 1);
  iVar16 = *(int *)(*(int *)(param_1 + 0x640) + 0x24) * 2;
  if (iVar9 == 2) {
    if (*(int *)(param_1 + 0x2a4) << 0x14 < 0) {
      local_34 = param_10 & 2 | uVar6 | uVar1 & 1;
      uVar10 = ((int)(uVar6 | uVar1) >> 1) + iVar11 * 8;
      uVar1 = ((int)param_10 >> 2) + param_11 * 4;
    }
    else {
      uVar10 = (int)uVar5 >> 1;
      local_34 = param_10 & 2 | uVar1 & 1 | uVar18;
      uVar1 = (int)uVar13 >> 1;
    }
  }
  else if (iVar9 == 1) {
    uVar1 = param_9 & ~((int)param_9 >> 0x20);
    if ((int)param_9 < 0) {
      uVar1 = param_9 + 3;
    }
    uVar12 = param_10 + 3 & (int)param_10 >> 0x20;
    if (-1 < (int)param_9) {
      uVar12 = param_10;
    }
    uVar10 = iVar11 * 8 + ((int)uVar1 >> 2);
    uVar1 = param_11 * 8 + ((int)uVar12 >> 2);
    local_34 = 0;
  }
  else if (*(int *)(param_1 + 0x176c) == 0) {
    uVar1 = uVar13;
    if (*(int *)(param_1 + 0x1768) == 0) {
      uVar10 = uVar5;
      local_34 = uVar18;
    }
    else {
      uVar10 = ((int)(param_9 - iVar4) >> 2) + iVar11 * 8;
      local_34 = uVar12 | (param_9 - iVar4 & 3) >> 1;
    }
  }
  else {
    uVar1 = param_10 - ((int)param_10 >> 0x1f);
    local_34 = uVar1 & 2 | (param_9 - iVar4 & 3) >> 1;
    uVar10 = ((int)(param_9 - iVar4) >> 2) + iVar11 * 8;
    uVar1 = ((int)uVar1 >> 2) + param_11 * 4;
  }
  iVar9 = uVar1 * iVar16 + uVar10;
  iVar4 = *(int *)(param_1 + 0x2d4) - uVar6;
  if (iVar4 < 0x11) {
    uVar12 = 0;
  }
  else {
    uVar12 = iVar4 - 0x10;
  }
  iVar4 = uVar13 * iVar8 + uVar5 + *param_7;
  iVar11 = param_7[1] + iVar9;
  iVar9 = iVar9 + param_7[2];
  if ((uVar12 < uVar5) ||
     (uVar12 = ((*(int *)(param_1 + 0x2d8) >> 1) - (param_10 & 1)) - 8, iVar14 = iVar9,
     iVar3 = iVar11, (uVar12 & ~((int)uVar12 >> 0x1f)) < uVar13)) {
    if (*(int *)(param_1 + 0x280) - 1U < 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x254);
      goto LAB_00029af8;
    }
    (**(code **)(param_1 + 0xd04))
              (*(undefined4 *)(param_1 + 0x778),iVar4,*(undefined4 *)(param_1 + 0x2e0),
               *(undefined4 *)(param_1 + 0x2e0),0x11,0x12,uVar5,uVar13 * 2,*(int *)(param_1 + 0x2d4)
               ,*(int *)(param_1 + 0x2d8));
    iVar4 = *(int *)(param_1 + 0x778);
    iVar7 = *(int *)(param_1 + 0x2e4);
    iVar3 = *(int *)(param_1 + 0x2e0) * 0x12 + iVar4;
    iVar14 = iVar3 + iVar7 * 9;
    (**(code **)(param_1 + 0xd04))
              (iVar3,iVar11,iVar7,iVar7,9,10,uVar10,uVar1 << 1,*(int *)(param_1 + 0x2d4) >> 1,
               *(int *)(param_1 + 0x2d8) >> 1);
    (**(code **)(param_1 + 0xd04))
              (iVar14,iVar9,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,10,
               uVar10,uVar1 << 1,*(int *)(param_1 + 0x2d4) >> 1,*(int *)(param_1 + 0x2d8) >> 1);
  }
  if (param_5 != 0) {
    local_4c = param_2 + *(int *)(param_1 + 0x2e0);
    local_48 = param_3 + *(int *)(param_1 + 0x2e4);
    local_44 = param_4 + *(int *)(param_1 + 0x2e4);
  }
  if (param_6 != 0) {
    iVar4 = iVar4 + *(int *)(param_1 + 0x2e0);
    iVar3 = iVar3 + *(int *)(param_1 + 0x2e4);
    iVar14 = iVar14 + *(int *)(param_1 + 0x2e4);
  }
  (**(code **)(param_8 + uVar18 * 4))(local_4c,iVar4,iVar8,8);
  (**(code **)(param_8 + *(int *)(param_1 + 0x1768) * 0x10 + local_34 * 4))
            (local_48,iVar3,iVar16,8 >> (*(uint *)(param_1 + 0x176c) & 0xff));
  (**(code **)(param_8 + *(int *)(param_1 + 0x1768) * 0x10 + local_34 * 4))
            (local_44,iVar14,iVar16,8 >> (*(uint *)(param_1 + 0x176c) & 0xff));
  if (*(int *)(param_1 + 0x26c) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x19b8) << 8 < 0) {
    iVar4 = *(int *)(param_1 + 0x2e0);
    iVar9 = *(int *)(param_1 + 0x10f0);
    uVar15 = *(undefined4 *)(param_1 + 0x10f8);
    uVar17 = *(undefined4 *)(param_1 + 0x10f4);
    uVar2 = *(undefined4 *)(param_1 + 0x2e4);
    FUN_0010c9b0(iVar9,iVar4);
    FUN_0010c9b0(iVar9 + 8,iVar4);
    FUN_0010c9b0(iVar9 + iVar4 * 8,iVar4);
    FUN_0010c9b0(iVar4 * 8 + 8 + iVar9,iVar4);
    FUN_0010c9b0(uVar17,uVar2);
    FUN_0010c9b0(uVar15,uVar2);
    return;
  }
  return;
}
