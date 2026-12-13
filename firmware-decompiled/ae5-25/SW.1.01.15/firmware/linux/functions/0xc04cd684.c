// 功能：将调用转交给 kernfs_remove。
// 名称：kernfs_destroy_root
// 地址：0xc04cd684
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_destroy_root(undefined4 *param_1)

{
  kernfs_remove(*param_1);
  return;
}
