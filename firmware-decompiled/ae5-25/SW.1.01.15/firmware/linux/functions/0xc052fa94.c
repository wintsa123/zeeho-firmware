// 功能：功能未能确认；可见对 sysfs_remove_dir、kernfs_put 的调用。
// 名称：kobject_del.part.0
// 地址：0xc052fa94
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobject_del_part_0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x18);
  sysfs_remove_dir();
  kernfs_put(uVar3);
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xfd;
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar2 = *(int **)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 4);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_1 + 4) = param_1 + 4;
    *(int *)(param_1 + 8) = param_1 + 4;
    kobject_put(*(int *)(param_1 + 0x10) + 8);
  }
  kobject_put(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
