// 功能：移除 files。
// 名称：remove_files
// 地址：0xc04cee3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_files(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0xc);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    while (puVar1 != (undefined4 *)0x0) {
      kernfs_remove_by_name_ns(param_1,*puVar1,0);
      piVar2 = piVar2 + 1;
      puVar1 = (undefined4 *)*piVar2;
    }
  }
  piVar2 = *(int **)(param_2 + 0x10);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    while (puVar1 != (undefined4 *)0x0) {
      kernfs_remove_by_name_ns(param_1,*puVar1,0);
      piVar2 = piVar2 + 1;
      puVar1 = (undefined4 *)*piVar2;
    }
  }
  return;
}
