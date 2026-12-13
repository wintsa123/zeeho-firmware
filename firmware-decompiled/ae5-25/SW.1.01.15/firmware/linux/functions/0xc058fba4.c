// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：regmap_debugfs_free_dump_cache
// 地址：0xc058fba4
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_debugfs_free_dump_cache(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x88);
  while (param_1 + 0x88 != iVar2) {
    piVar1 = *(int **)(param_1 + 0x88);
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0x100;
    piVar1[1] = 0x200;
    kfree();
    iVar2 = *(int *)(param_1 + 0x88);
  }
  return;
}
