// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00086510，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000864d0
// 地址：0x864d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000864d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar10 = *(int *)(param_1 + 0x80);
  iVar2 = *(int *)(param_1 + 0x170);
  puVar3 = *(undefined1 **)(param_1 + 0xd8);
  iVar11 = *(int *)(param_1 + 0xe4);
  iVar9 = *(int *)(param_1 + 0x168);
  if (iVar10 == 0) {
    if (*(int *)(param_1 + 0xc0) == 0x10100810) {
      return;
    }
  }
  else {
    puVar4 = puVar3;
    do {
      iVar1 = iVar2 >> 0x10;
      iVar2 = iVar2 + iVar9;
      puVar5 = puVar4 + 1;
      *puVar4 = *(undefined1 *)(iVar11 + iVar1);
      puVar4 = puVar5;
    } while (puVar5 != puVar3 + iVar10);
    if (*(int *)(param_1 + 0xc0) == 0x10100810) goto LAB_00086510;
  }
  if (-1 < *(int *)(param_1 + 0x108) << 0x1f) {
    return;
  }
LAB_00086510:
  puVar6 = *(undefined2 **)(param_1 + 0xdc);
  iVar10 = *(int *)(param_1 + 0xe8);
  iVar2 = *(int *)(param_1 + 0x80) >> 1;
  if (iVar2 != 0) {
    iVar11 = 0;
    puVar7 = puVar6;
    do {
      iVar1 = iVar11 >> 0x10;
      iVar11 = iVar11 + iVar9;
      puVar8 = puVar7 + 1;
      *puVar7 = *(undefined2 *)(iVar10 + iVar1 * 2);
      puVar7 = puVar8;
    } while (puVar6 + iVar2 != puVar8);
  }
  return;
}
