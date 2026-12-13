// 功能：功能未能确认；控制台的通知路径（console_sysfs_notify），调用 sysfs_notify。
// 名称：console_sysfs_notify
// 地址：0xc055424c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_sysfs_notify(void)

{
  if (_DAT_c0848220 == 0) {
    return;
  }
  sysfs_notify(_DAT_c0848220 + 8,0,"active");
  return;
}
