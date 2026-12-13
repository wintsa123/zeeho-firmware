// 功能：功能未能确认；可见对 kernfs_find_and_get_ns、kernfs_remove_by_name_ns 的调用。
// 名称：sysfs_unmerge_group
// 地址：0xc04cf090
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_unmerge_group(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),*param_2,0);
  if (iVar1 == 0) {
    return;
  }
  piVar3 = (int *)param_2[3];
  puVar2 = (undefined4 *)*piVar3;
  while (puVar2 != (undefined4 *)0x0) {
    kernfs_remove_by_name_ns(iVar1,*puVar2,0);
    piVar3 = piVar3 + 1;
    puVar2 = (undefined4 *)*piVar3;
  }
  kernfs_put(iVar1);
  return;
}
