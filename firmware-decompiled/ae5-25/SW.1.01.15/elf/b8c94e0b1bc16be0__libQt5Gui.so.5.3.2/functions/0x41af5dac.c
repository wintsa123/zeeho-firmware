// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4df2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af5dac
// 地址：0x41af5dac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af5dac(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  iVar2 = *(int *)(param_2 + 0x24);
  iVar4 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(param_1 + 4);
  puVar10 = *(undefined4 **)(param_2 + 0x1c);
  puVar12 = *(undefined4 **)(param_1 + 0x1c);
  iVar3 = 0;
  iVar5 = *(int *)(param_1 + 0x24);
  while (iVar3 < *(int *)(param_2 + 8)) {
    iVar6 = *(int *)(param_2 + 4);
    iVar8 = iVar6 << 2;
    puVar7 = puVar12;
    for (puVar11 = puVar10; puVar11 < puVar10 + iVar6; puVar11 = puVar11 + 1) {
      uVar1 = FUN_41af4df2(*puVar11);
      *puVar7 = uVar1;
      puVar7 = puVar7 + 1;
    }
    iVar3 = iVar3 + 1;
    if (puVar10 + iVar6 < (undefined4 *)((int)puVar10 + -3)) {
      iVar8 = 0;
    }
    puVar10 = (undefined4 *)((int)puVar10 + ((iVar2 >> 2) - iVar4) * 4 + iVar8);
    puVar12 = (undefined4 *)((int)puVar12 + iVar8 + ((iVar5 >> 2) - iVar9) * 4);
  }
  return;
}
