// 功能：将调用转交给 kernfs_put。
// 名称：kernfs_dop_release
// 地址：0xc04cca00
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_dop_release(int param_1)

{
  kernfs_put(*(undefined4 *)(param_1 + 100));
  return;
}
