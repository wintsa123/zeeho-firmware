// 功能：删除 USB debugfs 的两个全局调试文件，完成 usb debugfs 清理。
// 名称：usb_debugfs_cleanup
// 地址：0xc0614bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_debugfs_cleanup(void)

{
  debugfs_remove(_DAT_c084a09c);
  debugfs_remove(_DAT_c084a0a0);
  return;
}
