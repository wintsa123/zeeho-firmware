// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0、av_image_copy_plane，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00068c1c
// 地址：0x68c1c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00068c1c(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *local_78;
  int *local_54;

  iVar17 = *(int *)(param_1 + 0x2c);
  iVar18 = *(int *)(iVar17 + 4);
  if (0 < iVar18) {
    iVar19 = 0;
    local_78 = (uint *)((int)DWORD_ARRAY_000100fc + iVar17 + 0x48);
    local_54 = (int *)(iVar17 + 8);
    do {
      iVar9 = local_54[4];
      iVar13 = param_3 * iVar9;
      uVar1 = FUN_0007cfe0(iVar13,param_4);
      uVar2 = FUN_0007cfe0(iVar13 + iVar9,param_4);
      uVar14 = local_78[0x43];
      iVar6 = *(int *)(iVar19 * 4 + *param_2 + 0x20);
      iVar10 = *(int *)(param_2[1] + iVar19 * 4 + 0x20);
      iVar13 = uVar1 * iVar6 + *(int *)(*param_2 + iVar19 * 4);
      iVar15 = *local_54;
      iVar9 = uVar1 * iVar10 + *(int *)(param_2[1] + iVar19 * 4);
      if (uVar14 == 0) {
        if (iVar9 != iVar13) {
          av_image_copy_plane(iVar9,iVar10,iVar13,iVar6,iVar15,uVar2 - uVar1);
          iVar18 = *(int *)(iVar17 + 4);
        }
      }
      else if ((int)uVar1 < (int)uVar2) {
        iVar18 = iVar19 * 0x4046;
        iVar9 = iVar9 + iVar15;
        uVar4 = *local_78;
        iVar13 = iVar13 + iVar15;
        uVar7 = iVar15 - 1U & 0xfffff000;
        do {
          uVar11 = uVar1 & 0xfff;
          if (0 < iVar15) {
            if ((uVar4 & 8) == 0) {
              iVar16 = iVar15;
              do {
                iVar5 = iVar13 - iVar16;
                iVar3 = iVar9 - iVar16;
                iVar8 = iVar16;
                if (0xfff < iVar16) {
                  iVar8 = 0x1000;
                }
                iVar16 = iVar16 + -0x1000;
                (**(code **)(iVar17 + 0x505a0))
                          (iVar3,iVar5,uVar14,iVar8,
                           *(undefined4 *)(iVar17 + (uVar11 + iVar18 + 0x7094) * 4 + 4));
              } while (iVar16 != (iVar15 + -0x1000) - uVar7);
            }
            else {
              iVar16 = iVar15;
              do {
                iVar5 = iVar13 - iVar16;
                iVar3 = iVar9 - iVar16;
                uVar12 = *(uint *)(iVar17 + (iVar18 + uVar11 + 0x7094) * 4 + 4);
                iVar8 = iVar16;
                if (0xfff < iVar16) {
                  iVar8 = 0x1000;
                }
                iVar16 = iVar16 + -0x1000;
                (**(code **)(iVar17 + 0x505a4))(iVar3,iVar5,iVar8);
                *(uint *)(iVar17 + (uVar11 * 3 + iVar18 + (uVar12 & 3) + 0x4094) * 4 + 4) =
                     uVar12 + uVar14;
              } while ((iVar15 + -0x1000) - uVar7 != iVar16);
            }
          }
          uVar1 = uVar1 + 1;
          iVar9 = iVar9 + iVar10;
          iVar13 = iVar13 + iVar6;
        } while (uVar2 != uVar1);
        iVar18 = *(int *)(iVar17 + 4);
      }
      iVar19 = iVar19 + 1;
      local_78 = local_78 + 0x4046;
      local_54 = local_54 + 1;
    } while (iVar19 < iVar18);
  }
  return 0;
}
