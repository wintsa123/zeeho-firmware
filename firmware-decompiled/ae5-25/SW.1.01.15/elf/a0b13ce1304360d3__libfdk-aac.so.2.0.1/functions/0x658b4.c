// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x458、0x3a0、0x3a8。
// 名称：FUN_000658b4
// 地址：0x658b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000658b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar6;
  int *piVar5;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if (param_3 != 0 && param_2 == 0) {
    *(undefined4 *)(param_1 + 0x458) = 1;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x458) = 0;
  *(int *)(param_1 + 100) = iVar10;
  if ((param_2 != 0) && (0 < iVar10)) {
    iVar9 = *(int *)(param_1 + 0xa4);
    iVar8 = 0;
    do {
      if (0 < iVar9) {
        piVar4 = *(int **)(*(int *)(param_1 + 0x3a0) + iVar8 * 4);
        piVar7 = (int *)(*(int *)(*(int *)(param_1 + 0x3a8) + iVar8 * 4) + -4);
        piVar5 = piVar4;
        do {
          piVar6 = piVar5 + 1;
          iVar1 = *piVar5;
          piVar7 = piVar7 + 1;
          puVar3 = (undefined4 *)(iVar1 + -4);
          puVar2 = (undefined4 *)(*piVar7 + -4);
          do {
            puVar3 = puVar3 + 1;
            *puVar3 = 0;
            puVar2 = puVar2 + 1;
            *puVar2 = 0;
          } while (puVar3 != (undefined4 *)(iVar1 + 0x6c));
          piVar5 = piVar6;
        } while (piVar6 != piVar4 + iVar9);
      }
      iVar8 = iVar8 + 1;
    } while (iVar10 != iVar8);
  }
  return 0;
}
