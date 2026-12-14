// 功能：删除设备与 class 相关的 sysfs 符号链接：device、subsystem 以及 class 下的设备链接。
// 名称：device_remove_class_symlinks
// 地址：0xc0583148
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_remove_class_symlinks
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (param_1[0x48] == 0) {
    return;
  }
  piVar2 = param_1 + 2;
  if ((*param_1 != 0) && ((undefined *)param_1[0xc] != &DAT_c081ca2c)) {
    sysfs_remove_link(piVar2,"device");
  }
  sysfs_remove_link(piVar2,"subsystem");
  iVar1 = *(int *)(param_1[0x48] + 0x3c) + 8;
  if (param_1[0xb] == 0) {
    sysfs_delete_link(iVar1,piVar2,param_1[2],param_4);
    return;
  }
  sysfs_delete_link(iVar1,piVar2,param_1[0xb],param_4);
  return;
}
