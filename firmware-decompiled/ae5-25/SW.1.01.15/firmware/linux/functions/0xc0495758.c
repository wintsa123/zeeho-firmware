// 功能：将调用转交给 vfs_fstatat。
// 名称：vfs_stat
// 地址：0xc0495758
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_stat(undefined4 param_1,undefined4 param_2)

{
  vfs_fstatat(0xffffff9c,param_1,param_2,0);
  return;
}
