// 功能：功能未能确认；可见对 debugfs_remove_recursive、mutex_lock 的调用。
// 名称：regmap_debugfs_exit
// 地址：0xc05905d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_debugfs_exit(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 + 0x74) != 0) {
    debugfs_remove_recursive();
    mutex_lock(param_1 + 0x90);
    regmap_debugfs_free_dump_cache(param_1);
    mutex_unlock(param_1 + 0x90);
    kfree(*(undefined4 *)(param_1 + 0x78));
    return;
  }
  mutex_lock();
  piVar4 = (int *)*DAT_c0821cdc;
  piVar2 = DAT_c0821cdc;
  if ((int **)DAT_c0821cdc != &DAT_c0821cdc) {
    do {
      piVar1 = piVar4;
      if (piVar2[-2] == param_1) {
        iVar3 = *piVar2;
        piVar4 = (int *)piVar2[1];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        *piVar2 = 0x100;
        piVar2[1] = 0x200;
        kfree();
      }
      piVar4 = (int *)*piVar1;
      piVar2 = piVar1;
    } while ((int **)piVar1 != &DAT_c0821cdc);
  }
  mutex_unlock(&DAT_c0821cd0);
  return;
}
