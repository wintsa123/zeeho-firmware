// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a4d8、FUN_4153f962、FUN_41541c62、FUN_4154a2cc、FUN_41546d2c，操作全局量 DAT_41662b38、LAB_4154b8c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154b7ca
// 地址：0x4154b7ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154b7ca(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r3;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 auStackY_a8 [128];

  iVar8 = *(int *)(param_1 + 0x4c);
  iVar6 = param_1;
  if (iVar8 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar2 = param_1;
    iVar1 = FUN_4154a4d8(iVar8,uVar10,0x47444546,0,param_1,param_2);
    if ((iVar1 == 0) || (iVar3 = FUN_4153f962(iVar1,param_1 + 4), uVar5 = extraout_r3, iVar3 != 0))
    {
      uVar5 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar2 = FUN_4154a4d8(iVar8,uVar10,0x47535542,uVar5,iVar2,param_2);
    if ((iVar2 == 0) ||
       (iVar3 = FUN_41541c62(iVar2,param_1 + 8,*(undefined4 *)(param_1 + 4),iVar1), iVar3 != 0)) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    FUN_4154a2cc(iVar2);
    iVar8 = FUN_4154a4d8(iVar8,uVar10,0x47504f53);
    if ((iVar8 == 0) ||
       (iVar2 = FUN_41546d2c(iVar8,param_1 + 0xc,*(undefined4 *)(param_1 + 4),iVar1), iVar2 != 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    FUN_4154a2cc(iVar8);
    FUN_4154a2cc(iVar1);
    iVar8 = 0;
    puVar7 = &DAT_41662b38;
    puVar9 = (undefined1 *)(param_1 + 0x10);
    do {
      iVar2 = *(int *)(param_1 + 8);
      if ((iVar2 != 0) || (uVar4 = 0, *(int *)(param_1 + 0xc) != 0)) {
        uVar11 = puVar7[1];
        if ((uVar11 & 1) == 0) {
LAB_4154b8c6:
          if ((uVar11 & 2) == 0) {
LAB_4154b8e0:
            uVar4 = 1;
            goto LAB_4154b870;
          }
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar2 = FUN_41546eca(*(int *)(param_1 + 0xc),iVar8,auStackY_a8 + 0x86);
            if ((iVar2 == 0) ||
               (iVar2 = FUN_41546eca(*(undefined4 *)(param_1 + 0xc),0x44464c54,auStackY_a8 + 0x86),
               iVar2 == 0)) goto LAB_4154b8e0;
          }
        }
        else if (iVar2 != 0) {
          iVar2 = FUN_41541e04(iVar2,*puVar7,auStackY_a8 + 0x86);
          if ((iVar2 == 0) ||
             (iVar2 = FUN_41541e04(*(undefined4 *)(param_1 + 8),0x44464c54,auStackY_a8 + 0x86),
             iVar2 == 0)) goto LAB_4154b8c6;
        }
        uVar4 = 0;
      }
LAB_4154b870:
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 2;
      *puVar9 = uVar4;
      puVar9 = puVar9 + 1;
    } while (iVar8 != 0x1c);
    iVar8 = FUN_4153f628(param_1 + 0x2c);
    if (iVar8 != 0) {
      iVar6 = 0;
      FUN_4154b788(param_1);
    }
  }
  return iVar6;
}
