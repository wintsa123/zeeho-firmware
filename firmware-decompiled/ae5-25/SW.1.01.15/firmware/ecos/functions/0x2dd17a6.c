// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d400、0x194、0x108。
// 名称：FUN_ram_02dd17a6
// 地址：0x2dd17a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd17a6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar2 = *(int *)(param_1 + 0x2d400);
  puVar6 = (undefined4 *)(iVar2 + 0x194);
  iVar5 = iVar2 + 0x108;
  do {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar1 + 0xa7728 + iVar5) = 0;
    } while (iVar3 != 0x21);
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + 0x84;
  } while (puVar6 != (undefined4 *)(iVar2 + 0x1a4));
  iVar5 = *(int *)(iVar2 + 0x18c);
  puVar6 = (undefined4 *)(iVar2 + 0xa7830);
  piVar4 = (int *)(iVar2 + 0xa7728);
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    if (*piVar4 != 0) {
      *puVar6 = *(undefined4 *)(*piVar4 + 0x8c);
      puVar6[1] = *(undefined4 *)(*piVar4 + 0x90);
      puVar6[0x42] = *(undefined4 *)(*piVar4 + 0x90);
      puVar6[0x43] = *(undefined4 *)(*piVar4 + 0x8c);
    }
    puVar6 = puVar6 + 2;
    piVar4 = piVar4 + 1;
  }
  iVar5 = iVar5 << 1;
  *(int *)(iVar2 + 0x19c) = iVar5;
  *(int *)(iVar2 + 0x194) = iVar5;
  iVar5 = *(int *)(iVar2 + 400);
  puVar6 = (undefined4 *)(iVar2 + 0xa78b4);
  piVar4 = (int *)(iVar2 + 0xa77ac);
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    if (*piVar4 != 0) {
      *puVar6 = *(undefined4 *)(*piVar4 + 0x8c);
      puVar6[1] = *(undefined4 *)(*piVar4 + 0x90);
      puVar6[0x42] = *(undefined4 *)(*piVar4 + 0x90);
      puVar6[0x43] = *(undefined4 *)(*piVar4 + 0x8c);
    }
    puVar6 = puVar6 + 2;
    piVar4 = piVar4 + 1;
  }
  iVar5 = iVar5 << 1;
  *(int *)(iVar2 + 0x1a0) = iVar5;
  *(int *)(iVar2 + 0x198) = iVar5;
  return;
}
