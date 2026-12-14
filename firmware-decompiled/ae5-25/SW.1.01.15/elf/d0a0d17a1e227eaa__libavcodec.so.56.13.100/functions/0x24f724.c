// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 LAB_0024fb36、LAB_0024fa0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0024f724
// 地址：0x24f724
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024f724(int param_1,uint param_2,uint param_3,int param_4,int param_5,uint param_6,
                int param_7,int param_8,int param_9,code *UNRECOVERED_JUMPTABLE,code *param_11,
                uint param_12)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint local_60;
  uint local_48;
  uint local_40;

  if ((int)(param_12 << 0x1d) < 0) {
    if ((int)param_2 < *(int *)(param_1 + 0xfd8)) {
      return 0x20000000;
    }
    param_12 = param_12 & 1;
    iVar11 = param_12 + 1;
    param_4 = param_4 + (param_2 << iVar11);
    if (*(int *)(param_1 + 0xfdc) << iVar11 < param_4) {
      return 0x20000000;
    }
    if ((int)param_3 < *(int *)(param_1 + 0xfe0)) {
      return 0x20000000;
    }
    param_5 = param_5 + (param_3 << iVar11);
    if (*(int *)(param_1 + 0xfe4) << iVar11 < param_5) {
      return 0x20000000;
    }
    uVar1 = (uint)*(ushort *)(param_1 + 0x1618);
    iVar13 = param_1 + 0xf48;
    iVar19 = param_8 * 0x10 + 0xe8;
    uVar4 = param_12 * 2 + 1;
    piVar14 = (int *)(iVar13 + iVar19);
    iVar16 = *(int *)(param_1 + 0x1070);
    uVar15 = (uint)*(ushort *)(param_1 + 0x161a);
    if (*(int *)(param_1 + 0xdcc) == 1) {
      uVar5 = 0;
      iVar19 = param_1;
      do {
        uVar12 = *(int *)(iVar19 + 0xf70) + param_4;
        uVar6 = *(int *)(iVar19 + 0xf74) + param_5;
        if (param_4 == 0) {
          iVar17 = FUN_003e7d00(*(int *)(iVar19 + 0xf50) * (uVar15 - uVar1),uVar1);
          local_48 = iVar17 + ((uVar5 & 1) << param_12 + 4);
        }
        else {
          local_48 = uVar12 - *(int *)(iVar19 + 0xf50);
        }
        if (param_5 == 0) {
          iVar17 = FUN_003e7d00(*(int *)(iVar19 + 0xf54) * (uVar15 - uVar1),uVar1);
          uVar10 = iVar17 + (((int)uVar5 >> 1) << param_12 + 4);
        }
        else {
          uVar10 = uVar6 - *(int *)(iVar19 + 0xf54);
        }
        iVar17 = (uVar12 & uVar4) + ((uVar6 & uVar4) << iVar11);
        iVar7 = *(int *)(param_1 + 4000) + (((int)uVar5 >> 1) * iVar16 + (uVar5 & 1)) * 8;
        iVar8 = ((uVar4 & uVar10) << iVar11) + (local_48 & uVar4);
        if (param_12 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108c) + iVar17 * 4 + 0x10))
                    (iVar7,*piVar14 + iVar16 * ((int)uVar6 >> 1) + ((int)uVar12 >> 1),iVar16,8);
          (**(code **)(*(int *)(param_1 + 0x1090) + iVar8 * 4 + 0x10))
                    (iVar7,piVar14[8] + iVar16 * ((int)uVar10 >> 1) + ((int)local_48 >> 1),iVar16,8)
          ;
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x1094) + iVar17 * 4 + 0x40))
                    (iVar7,iVar16 * ((int)uVar6 >> 2) + ((int)uVar12 >> 2) + *piVar14,iVar16);
          (**(code **)(*(int *)(param_1 + 0x1098) + iVar8 * 4 + 0x40))
                    (iVar7,iVar16 * ((int)uVar10 >> 2) + ((int)local_48 >> 2) + piVar14[8],iVar16);
        }
        uVar5 = uVar5 + 1;
        iVar19 = iVar19 + 8;
      } while (uVar5 != 4);
    }
    else {
      uVar6 = *(int *)(param_1 + 0xf70) + param_4;
      uVar5 = param_5 + *(int *)(param_1 + 0xf74);
      if (param_4 == 0) {
        local_40 = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar15 - uVar1),uVar1);
      }
      else {
        local_40 = uVar6 - *(int *)(param_1 + 0xf50);
      }
      if (param_5 == 0) {
        local_60 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar15 - uVar1));
      }
      else {
        local_60 = uVar5 - *(int *)(param_1 + 0xf54);
      }
      iVar17 = ((uVar4 & local_60) << iVar11) + (uVar4 & local_40);
      iVar11 = ((uVar4 & uVar5) << iVar11) + (uVar4 & uVar6);
      if (param_12 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108c) + iVar11 * 4))
                  (*(undefined4 *)(param_1 + 4000),
                   *(int *)(iVar13 + iVar19) + iVar16 * ((int)uVar5 >> 1) + ((int)uVar6 >> 1),iVar16
                   ,0x10);
        (**(code **)(*(int *)(param_1 + 0x1090) + iVar17 * 4))
                  (*(undefined4 *)(param_1 + 4000),
                   piVar14[8] + iVar16 * ((int)local_60 >> 1) + ((int)local_40 >> 1),iVar16,0x10);
      }
      else {
        iVar11 = iVar11 * 4;
        iVar7 = iVar16 * ((int)uVar5 >> 2);
        iVar17 = iVar17 * 4;
        iVar8 = ((int)uVar6 >> 2) + iVar7;
        (**(code **)(*(int *)(param_1 + 0x1094) + iVar11 + 0x40))
                  (*(undefined4 *)(param_1 + 4000),*(int *)(iVar13 + iVar19) + iVar8,iVar16);
        iVar9 = iVar16 * 8;
        (**(code **)(*(int *)(param_1 + 0x1094) + iVar11 + 0x40))
                  (*(int *)(param_1 + 4000) + 8,iVar8 + 8 + *(int *)(iVar13 + iVar19),iVar16);
        iVar7 = ((int)uVar6 >> 2) + iVar9 + iVar7;
        (**(code **)(*(int *)(param_1 + 0x1094) + iVar11 + 0x40))
                  (*(int *)(param_1 + 4000) + iVar9,*(int *)(iVar13 + iVar19) + iVar7,iVar16);
        (**(code **)(iVar11 + *(int *)(param_1 + 0x1094) + 0x40))
                  (*(int *)(param_1 + 4000) + iVar9 + 8,*(int *)(iVar13 + iVar19) + iVar7 + 8,iVar16
                  );
        iVar11 = iVar16 * ((int)local_60 >> 2);
        iVar19 = ((int)local_40 >> 2) + iVar11;
        iVar11 = iVar11 + ((int)local_40 >> 2) + iVar9;
        (**(code **)(*(int *)(param_1 + 0x1098) + iVar17 + 0x40))
                  (*(undefined4 *)(param_1 + 4000),piVar14[8] + iVar19,iVar16);
        (**(code **)(*(int *)(param_1 + 0x1098) + iVar17 + 0x40))
                  (*(int *)(param_1 + 4000) + 8,iVar19 + 8 + piVar14[8],iVar16);
        (**(code **)(*(int *)(param_1 + 0x1098) + iVar17 + 0x40))
                  (*(int *)(param_1 + 4000) + iVar9,piVar14[8] + iVar11,iVar16);
        (**(code **)(*(int *)(param_1 + 0x1098) + iVar17 + 0x40))
                  (*(int *)(param_1 + 4000) + iVar9 + 8,piVar14[8] + iVar11 + 8,iVar16);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 4000);
    uVar3 = *(undefined4 *)(iVar13 + param_9 * 0x10 + 0xa8);
    goto LAB_0024fb36;
  }
  iVar19 = param_1 + 0xf48;
  iVar17 = param_8 * 0x10 + 0xe8;
  iVar11 = param_9 * 0x10 + 0xa8;
  uVar4 = (param_5 << (param_12 & 1) + 1) + param_4;
  uVar1 = param_12 & 2;
  iVar13 = *(int *)(param_1 + 0x1074);
  iVar16 = *(int *)(param_1 + 0x1070);
  if (uVar4 == 0) {
    iVar7 = (*UNRECOVERED_JUMPTABLE)
                      (param_1,*(undefined4 *)(iVar19 + iVar11),
                       iVar16 * param_3 + param_2 + *(int *)(iVar19 + iVar17),iVar16,param_7);
    if (uVar1 == 0) {
      return iVar7;
    }
    uVar4 = (param_2 & 1) + (param_3 & 1) * 2;
    goto LAB_0024fa0c;
  }
  if ((param_12 & 1) == 0) {
    (**(code **)(*(int *)(param_1 + 0x108c) + param_6 * 0x10 + uVar4 * 4))
              (*(undefined4 *)(param_1 + 4000),
               iVar16 * param_3 + param_2 + *(int *)(iVar19 + iVar17),iVar16,param_7);
    if (uVar1 == 0) {
LAB_0024fb26:
      uVar3 = *(undefined4 *)(iVar19 + iVar11);
      uVar2 = *(undefined4 *)(param_1 + 4000);
LAB_0024fb36:
                    /* WARNING: Could not recover jumptable at 0x0024fb44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar11 = (*UNRECOVERED_JUMPTABLE)(param_1,uVar2,uVar3,iVar16);
      return iVar11;
    }
    uVar4 = param_2 & 1 | (param_3 & 1) << 1 | uVar4;
  }
  else {
    if (param_7 << (param_6 & 0xff) == 0x10) {
      (**(code **)(*(int *)(param_1 + 0x1094) + param_6 * 0x40 + uVar4 * 4))
                (*(undefined4 *)(param_1 + 4000),
                 iVar16 * param_3 + param_2 + *(int *)(iVar19 + iVar17),iVar16);
    }
    else if (param_6 == 0 && param_7 == 8) {
      iVar7 = iVar16 * param_3 + param_2;
      (**(code **)(*(int *)(param_1 + 0x1094) + uVar4 * 4 + 0x40))
                (*(undefined4 *)(param_1 + 4000),*(int *)(iVar19 + iVar17) + iVar7,iVar16);
      (**(code **)(*(int *)(param_1 + 0x1094) + uVar4 * 4 + 0x40))
                (*(int *)(param_1 + 4000) + 8,*(int *)(iVar19 + iVar17) + iVar7 + 8,iVar16);
    }
    if (uVar1 == 0) goto LAB_0024fb26;
    param_4 = param_4 + param_2 * 4;
    param_5 = param_5 + param_3 * 4;
    uVar1 = param_4 - (param_4 >> 0x1f);
    uVar4 = param_5 - (param_5 >> 0x1f);
    uVar4 = ((uVar1 & 3) >> 1 | (int)uVar1 >> 2 & 1U) +
            ((uVar4 & 3) >> 1 | (int)uVar4 >> 2 & 1U) * 2;
  }
  iVar7 = (*UNRECOVERED_JUMPTABLE)
                    (param_1,*(undefined4 *)(param_1 + 4000),*(undefined4 *)(iVar19 + iVar11),iVar16
                     ,param_7);
LAB_0024fa0c:
  iVar18 = (param_6 + 1) * 0x10;
  iVar8 = iVar13 * ((int)param_3 >> 1) + ((int)param_2 >> 1);
  iVar9 = *(int *)(param_1 + 4000) + iVar16 * 0x10;
  param_7 = param_7 >> 1;
  (**(code **)(*(int *)(param_1 + 0x108c) + uVar4 * 4 + iVar18))
            (iVar9,*(int *)(iVar19 + iVar17 + 4) + iVar8,iVar13,param_7);
  (**(code **)(uVar4 * 4 + *(int *)(param_1 + 0x108c) + iVar18))
            (iVar9 + 8,*(int *)(iVar19 + iVar17 + 8) + iVar8,iVar13,param_7);
  iVar16 = (*param_11)(param_1,iVar9,*(undefined4 *)(iVar11 + iVar19 + 4),iVar13,param_7);
  iVar11 = (*param_11)(param_1,iVar9 + 8,*(undefined4 *)(iVar11 + iVar19 + 8),iVar13,param_7);
  return iVar7 + iVar16 + iVar11;
}
