// 功能：功能未能确认；可见对 detach_groups、detach_attrs 的调用。
// 名称：configfs_detach_group
// 地址：0xc04d071c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d0724) */

void configfs_detach_group(undefined4 param_1)

{
  detach_groups(param_1);
  detach_attrs(param_1);
  configfs_remove_dir(param_1);
  return;
}
