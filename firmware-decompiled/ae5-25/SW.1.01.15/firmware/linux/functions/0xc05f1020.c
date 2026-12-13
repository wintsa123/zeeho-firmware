// 功能：移除 boost_sysfs_file。
// 名称：remove_boost_sysfs_file
// 地址：0xc05f1020
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void remove_boost_sysfs_file(void)

{
  if ((_DAT_c084af30 == 0) || (*(int *)(_DAT_c084af30 + 0x60) == 0)) {
    return;
  }
  sysfs_remove_file_ns(_DAT_c084af34,&DAT_c082c270,0);
  return;
}
