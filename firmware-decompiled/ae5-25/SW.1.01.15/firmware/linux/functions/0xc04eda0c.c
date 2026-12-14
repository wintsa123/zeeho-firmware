// 功能：根据 mode 中的可读/可写权限位选择不同的 unsafe debugfs 建文件辅助函数，为固定宽度类型文件安装对应的读写回调。
// 名称：debugfs_create_mode_unsafe
// 地址：0xc04eda0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_create_mode_unsafe(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x92) == 0) {
    debugfs_create_file_unsafe();
    return;
  }
  if ((param_2 & 0x124) == 0) {
    debugfs_create_file_unsafe();
    return;
  }
  debugfs_create_file_unsafe();
  return;
}
