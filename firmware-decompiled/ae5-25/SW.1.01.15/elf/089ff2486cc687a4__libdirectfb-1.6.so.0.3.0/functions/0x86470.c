// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168。
// 名称：FUN_00086470
// 地址：0x86470
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00086470(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar8 = *(int *)(param_1 + 0x80);
  iVar1 = *(int *)(param_1 + 0x170);
  iVar6 = *(int *)(param_1 + 0x168);
  iVar11 = *(int *)(param_1 + 0xe4);
  iVar10 = *(int *)(param_1 + 0xe8);
  iVar12 = *(int *)(param_1 + 0xec);
  puVar2 = *(undefined1 **)(param_1 + 0xd8);
  puVar4 = *(undefined1 **)(param_1 + 0xdc);
  puVar7 = *(undefined1 **)(param_1 + 0xe0);
  if (iVar8 != 0) {
    puVar5 = puVar2;
    do {
      iVar9 = iVar1 >> 0x10;
      iVar1 = iVar1 + iVar6;
      puVar3 = puVar5 + 1;
      *puVar5 = *(undefined1 *)(iVar11 + iVar9);
      puVar5 = puVar3;
    } while (puVar3 != puVar2 + iVar8);
    iVar1 = *(int *)(param_1 + 0x80) / 2;
    if (iVar1 != 0) {
      iVar8 = 0;
      puVar2 = puVar4;
      do {
        iVar11 = iVar8 >> 0x10;
        iVar8 = iVar8 + iVar6;
        puVar5 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(iVar10 + iVar11);
        *puVar7 = *(undefined1 *)(iVar12 + iVar11);
        puVar2 = puVar5;
        puVar7 = puVar7 + 1;
      } while (puVar4 + iVar1 != puVar5);
    }
  }
  return;
}
