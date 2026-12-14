// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085ce8
// 地址：0x85ce8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085ce8(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  iVar9 = *(int *)(param_1 + 0x80);
  iVar12 = *(int *)(param_1 + 0xf4);
  puVar4 = *(undefined1 **)(param_1 + 0xe4);
  iVar13 = *(int *)(param_1 + 0xd8);
  iVar10 = *(int *)(param_1 + 0xdc);
  iVar11 = *(int *)(param_1 + 0xe0);
  if (iVar9 != 0) {
    iVar7 = 0;
    puVar3 = *(undefined1 **)(param_1 + 0xe8);
    puVar6 = puVar4;
    puVar8 = *(undefined1 **)(param_1 + 0xec);
    do {
      puVar5 = puVar6 + 1;
      uVar1 = *puVar3;
      uVar2 = *puVar8;
      *(undefined1 *)(iVar13 + iVar7) = *puVar6;
      *(undefined1 *)(iVar10 + iVar7) = uVar1;
      *(undefined1 *)(iVar11 + iVar7) = uVar2;
      iVar7 = iVar7 + iVar12;
      puVar3 = puVar3 + 1;
      puVar6 = puVar5;
      puVar8 = puVar8 + 1;
    } while (puVar4 + iVar9 != puVar5);
  }
  return;
}
