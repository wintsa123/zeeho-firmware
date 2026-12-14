// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0024f1f8
// 地址：0x24f1f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024f1f8(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                int param_7,code *UNRECOVERED_JUMPTABLE,code *param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint local_58;
  uint local_44;

  if ((param_10 & 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x1070);
    iVar17 = param_1 + 0xf48;
    iVar9 = param_6 * 0x10 + 0xe8;
    iVar2 = param_7 * 0x10 + 0xa8;
    iVar4 = iVar2 + iVar17;
    iVar8 = iVar17 + iVar9;
    iVar15 = *(int *)(param_1 + 0x1074);
    iVar2 = (*UNRECOVERED_JUMPTABLE)
                      (param_1,*(undefined4 *)(iVar17 + iVar2),
                       iVar3 * param_3 + param_2 + *(int *)(iVar17 + iVar9),iVar3,param_5);
    if ((param_10 & 2) != 0) {
      param_5 = param_5 >> 1;
      iVar9 = ((param_2 & 1) + (param_3 & 1) * 2) * 4;
      iVar17 = iVar15 * ((int)param_3 >> 1) + ((int)param_2 >> 1);
      iVar14 = (param_4 + 1) * 0x10;
      iVar3 = *(int *)(param_1 + 4000) + iVar3 * 0x10;
      (**(code **)(*(int *)(param_1 + 0x108c) + iVar9 + iVar14))
                (iVar3,*(int *)(iVar8 + 4) + iVar17,iVar15,param_5);
      (**(code **)(iVar9 + *(int *)(param_1 + 0x108c) + iVar14))
                (iVar3 + 8,*(int *)(iVar8 + 8) + iVar17,iVar15,param_5);
      iVar8 = (*param_9)(param_1,iVar3,*(undefined4 *)(iVar4 + 4),iVar15,param_5);
      iVar3 = (*param_9)(param_1,iVar3 + 8,*(undefined4 *)(iVar4 + 8),iVar15,param_5);
      iVar2 = iVar2 + iVar8 + iVar3;
    }
    return iVar2;
  }
  if (*(int *)(param_1 + 0xfd8) <= (int)param_2) {
    param_10 = param_10 & 1;
    iVar8 = param_10 + 1;
    iVar2 = param_2 << iVar8;
    if (((iVar2 <= *(int *)(param_1 + 0xfdc) << iVar8) &&
        (*(int *)(param_1 + 0xfe0) <= (int)param_3)) &&
       (iVar3 = param_3 << iVar8, iVar3 <= *(int *)(param_1 + 0xfe4) << iVar8)) {
      iVar4 = param_1 + 0xf48;
      uVar1 = (uint)*(ushort *)(param_1 + 0x1618);
      iVar17 = param_6 * 0x10 + 0xe8;
      piVar11 = (int *)(iVar4 + iVar17);
      uVar5 = param_10 * 2 + 1;
      iVar15 = *(int *)(param_1 + 0x1070);
      uVar12 = (uint)*(ushort *)(param_1 + 0x161a);
      if (*(int *)(param_1 + 0xdcc) == 1) {
        uVar6 = 0;
        iVar17 = param_1;
        do {
          uVar13 = *(int *)(iVar17 + 0xf70) + iVar2;
          uVar7 = *(int *)(iVar17 + 0xf74) + iVar3;
          if (iVar2 == 0) {
            iVar9 = FUN_003e7d00(*(int *)(iVar17 + 0xf50) * (uVar12 - uVar1),uVar1);
            local_44 = iVar9 + ((uVar6 & 1) << param_10 + 4);
          }
          else {
            local_44 = uVar13 - *(int *)(iVar17 + 0xf50);
          }
          if (iVar3 == 0) {
            iVar9 = FUN_003e7d00(*(int *)(iVar17 + 0xf54) * (uVar12 - uVar1),uVar1);
            uVar10 = iVar9 + (((int)uVar6 >> 1) << param_10 + 4);
          }
          else {
            uVar10 = uVar7 - *(int *)(iVar17 + 0xf54);
          }
          iVar9 = (uVar13 & uVar5) + ((uVar7 & uVar5) << iVar8);
          iVar14 = *(int *)(param_1 + 4000) + (((int)uVar6 >> 1) * iVar15 + (uVar6 & 1)) * 8;
          iVar16 = ((uVar5 & uVar10) << iVar8) + (local_44 & uVar5);
          if (param_10 == 0) {
            (**(code **)(*(int *)(param_1 + 0x108c) + iVar9 * 4 + 0x10))
                      (iVar14,*piVar11 + iVar15 * ((int)uVar7 >> 1) + ((int)uVar13 >> 1),iVar15,8);
            (**(code **)(*(int *)(param_1 + 0x1090) + iVar16 * 4 + 0x10))
                      (iVar14,piVar11[8] + iVar15 * ((int)uVar10 >> 1) + ((int)local_44 >> 1),iVar15
                       ,8);
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x1094) + iVar9 * 4 + 0x40))
                      (iVar14,iVar15 * ((int)uVar7 >> 2) + ((int)uVar13 >> 2) + *piVar11,iVar15);
            (**(code **)(*(int *)(param_1 + 0x1098) + iVar16 * 4 + 0x40))
                      (iVar14,iVar15 * ((int)uVar10 >> 2) + ((int)local_44 >> 2) + piVar11[8],iVar15
                      );
          }
          uVar6 = uVar6 + 1;
          iVar17 = iVar17 + 8;
        } while (uVar6 != 4);
      }
      else {
        uVar7 = *(int *)(param_1 + 0xf70) + iVar2;
        uVar6 = iVar3 + *(int *)(param_1 + 0xf74);
        if (iVar2 == 0) {
          local_44 = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar12 - uVar1),uVar1);
        }
        else {
          local_44 = uVar7 - *(int *)(param_1 + 0xf50);
        }
        if (iVar3 == 0) {
          local_58 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar12 - uVar1));
        }
        else {
          local_58 = uVar6 - *(int *)(param_1 + 0xf54);
        }
        iVar3 = ((uVar5 & uVar6) << iVar8) + (uVar5 & uVar7);
        iVar2 = ((uVar5 & local_58) << iVar8) + (uVar5 & local_44);
        if (param_10 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108c) + iVar3 * 4))
                    (*(undefined4 *)(param_1 + 4000),
                     *(int *)(iVar4 + iVar17) + iVar15 * ((int)uVar6 >> 1) + ((int)uVar7 >> 1),
                     iVar15,0x10);
          (**(code **)(*(int *)(param_1 + 0x1090) + iVar2 * 4))
                    (*(undefined4 *)(param_1 + 4000),
                     piVar11[8] + iVar15 * ((int)local_58 >> 1) + ((int)local_44 >> 1),iVar15,0x10);
        }
        else {
          iVar9 = iVar15 * ((int)uVar6 >> 2);
          iVar3 = iVar3 * 4;
          iVar8 = ((int)uVar7 >> 2) + iVar9;
          iVar2 = iVar2 * 4;
          (**(code **)(*(int *)(param_1 + 0x1094) + iVar3 + 0x40))
                    (*(undefined4 *)(param_1 + 4000),*(int *)(iVar4 + iVar17) + iVar8,iVar15);
          (**(code **)(*(int *)(param_1 + 0x1094) + iVar3 + 0x40))
                    (*(int *)(param_1 + 4000) + 8,iVar8 + 8 + *(int *)(iVar4 + iVar17),iVar15);
          iVar8 = iVar15 * 8;
          iVar9 = ((int)uVar7 >> 2) + iVar8 + iVar9;
          (**(code **)(*(int *)(param_1 + 0x1094) + iVar3 + 0x40))
                    (*(int *)(param_1 + 4000) + iVar8,*(int *)(iVar4 + iVar17) + iVar9,iVar15);
          (**(code **)(*(int *)(param_1 + 0x1094) + iVar3 + 0x40))
                    (*(int *)(param_1 + 4000) + iVar8 + 8,iVar9 + 8 + *(int *)(iVar4 + iVar17),
                     iVar15);
          iVar3 = iVar15 * ((int)local_58 >> 2);
          iVar17 = ((int)local_44 >> 2) + iVar3;
          (**(code **)(*(int *)(param_1 + 0x1098) + iVar2 + 0x40))
                    (*(undefined4 *)(param_1 + 4000),piVar11[8] + iVar17,iVar15);
          (**(code **)(*(int *)(param_1 + 0x1098) + iVar2 + 0x40))
                    (*(int *)(param_1 + 4000) + 8,iVar17 + 8 + piVar11[8],iVar15);
          iVar3 = ((int)local_44 >> 2) + iVar8 + iVar3;
          (**(code **)(*(int *)(param_1 + 0x1098) + iVar2 + 0x40))
                    (*(int *)(param_1 + 4000) + iVar8,piVar11[8] + iVar3,iVar15);
          (**(code **)(*(int *)(param_1 + 0x1098) + iVar2 + 0x40))
                    (*(int *)(param_1 + 4000) + iVar8 + 8,piVar11[8] + iVar3 + 8,iVar15);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0024f458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE)
                        (param_1,*(undefined4 *)(param_1 + 4000),
                         *(undefined4 *)(iVar4 + param_7 * 0x10 + 0xa8),iVar15);
      return iVar2;
    }
  }
  return 0x20000000;
}
