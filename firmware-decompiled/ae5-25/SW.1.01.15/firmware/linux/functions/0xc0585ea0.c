// 功能：功能未能确认；可见对 warn_slowpath_fmt、sysfs_remove_groups 的调用。
// 名称：driver_unregister
// 地址：0xc0585ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_unregister(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x3c) == 0)) {
    warn_slowpath_fmt("drivers/base/driver.c",0xbf,"Unexpected driver unregister!\n");
    return;
  }
  sysfs_remove_groups(*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
  bus_remove_driver(param_1);
  return;
}
