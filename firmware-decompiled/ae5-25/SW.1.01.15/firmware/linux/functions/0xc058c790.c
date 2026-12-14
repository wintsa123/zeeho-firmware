// 功能：销毁 regmap：退出 regcache、debugfs、range 树并释放 map 结构。
// 名称：regmap_exit
// 地址：0xc058c790
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_exit(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;

  regcache_exit();
  regmap_debugfs_exit(param_1);
  regmap_range_exit(param_1);
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x48) + 0x20), pcVar2 != (code *)0x0)) {
    (*pcVar2)(*(undefined4 *)(param_1 + 0x4c));
  }
  kfree(*(undefined4 *)(param_1 + 0x20));
  piVar3 = *(int **)(param_1 + 0x68);
  while ((int *)(param_1 + 0x68) != piVar3) {
    piVar3 = *(int **)(param_1 + 0x68);
    if (piVar3 == (int *)(param_1 + 0x68)) {
      piVar3 = (int *)0x0;
    }
    iVar1 = *piVar3;
    piVar4 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar4;
    *piVar4 = iVar1;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    kfree(piVar3[3]);
    kfree(piVar3);
    piVar3 = *(int **)(param_1 + 0x68);
  }
  kfree(param_1);
  return;
}
