// 功能：功能未能确认；可见对 netdev_adjacent_sysfs_del、netdev_adjacent_sysfs_add 的调用。
// 名称：netdev_adjacent_rename_links
// 地址：0xc0628f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_adjacent_rename_links
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = *(int **)(param_1 + 100); (int *)(param_1 + 100) != piVar2; piVar2 = (int *)*piVar2)
  {
    iVar1 = piVar2[-3];
    netdev_adjacent_sysfs_del(iVar1,param_2,iVar1 + 0x6c,piVar2,param_4);
    iVar1 = piVar2[-3];
    netdev_adjacent_sysfs_add(iVar1,param_1,iVar1 + 0x6c);
  }
  for (piVar2 = *(int **)(param_1 + 0x6c); (int *)(param_1 + 0x6c) != piVar2;
      piVar2 = (int *)*piVar2) {
    iVar1 = piVar2[-3];
    netdev_adjacent_sysfs_del(iVar1,param_2,iVar1 + 100,piVar2,param_4);
    iVar1 = piVar2[-3];
    netdev_adjacent_sysfs_add(iVar1,param_1,iVar1 + 100);
  }
  return;
}
