// 功能：功能未能确认；可见对 kernfs_put 的调用。
// 名称：kernfs_dir_fop_release
// 地址：0xc04cca08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_dir_fop_release(undefined4 param_1,int param_2)

{
  kernfs_put(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
