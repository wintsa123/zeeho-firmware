// 功能：从驱动 sysfs 目录删除属性文件。
// 名称：driver_remove_file
// 地址：0xc0585e94
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_remove_file(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  sysfs_remove_file_ns(*(undefined4 *)(param_1 + 0x3c),param_2,0);
  return;
}
