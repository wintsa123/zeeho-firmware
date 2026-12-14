// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9cb88、FUN_41b9c7aa、FUN_41b9c588，操作全局量 LAB_41b9a6d2_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9cd04
// 地址：0x41b9cd04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9cd04(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  if (*(int *)(param_1 + 4) != 0) {
    iVar7 = 0;
    FUN_41b9cb88(*(int *)(param_1 + 8),*(int *)(param_1 + 4) * 0x14 + *(int *)(param_1 + 8),
                 &LAB_41b9a6d2_1);
    for (iVar11 = *(int *)(*(int *)(param_1 + 8) + 8); iVar11 <= *(int *)(param_1 + 0x18);
        iVar11 = iVar11 + 1) {
      for (; iVar4 = *(int *)(param_1 + 0x44), iVar7 < *(int *)(param_1 + 4); iVar7 = iVar7 + 1) {
        piVar5 = (int *)(iVar7 * 0x14 + *(int *)(param_1 + 8));
        if (piVar5[2] != iVar11) break;
        FUN_41b9c7aa(param_1 + 0x40,iVar4 + 1);
        iVar2 = *(int *)(param_1 + 0x48);
        *(int *)(param_1 + 0x44) = iVar4 + 1;
        while( true ) {
          puVar8 = (undefined4 *)(iVar2 + iVar4 * 4);
          if ((iVar4 + -1 < 0) || (piVar3 = (int *)puVar8[-1], *piVar3 <= *piVar5)) break;
          *(int **)(iVar2 + iVar4 * 4) = piVar3;
          iVar4 = iVar4 + -1;
        }
        *puVar8 = piVar5;
      }
      uVar9 = 0;
      iVar2 = 0;
      for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
        iVar10 = *(int *)(*(int *)(param_1 + 0x48) + iVar6 * 4);
        sVar1 = *(short *)(iVar10 + 2);
        if ((uVar9 & *(uint *)(param_1 + 0x24)) != 0) {
          FUN_41b9c588(*(undefined4 *)(param_1 + 0x3c),iVar2,sVar1 - iVar2,iVar11,0xff);
        }
        uVar9 = uVar9 + *(int *)(iVar10 + 0x10);
        if (*(int *)(iVar10 + 0xc) == iVar11) {
          iVar4 = iVar4 + -1;
          iVar2 = iVar6;
          while (iVar2 < iVar4) {
            iVar2 = iVar2 + 1;
            *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar2 * 4 + -4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar2 * 4);
          }
          iVar6 = iVar6 + -1;
          FUN_41b9c7aa(param_1 + 0x40,iVar4);
          *(int *)(param_1 + 0x44) = iVar4;
        }
        iVar2 = (int)sVar1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}
