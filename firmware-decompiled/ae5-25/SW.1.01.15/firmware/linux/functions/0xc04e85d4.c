// 功能：功能未能确认；可见对 fuse_invalidate_attr、fuse_update_ctime 的调用。
// 名称：fuse_removexattr.part.0
// 地址：0xc04e85d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_removexattr_part_0(undefined4 param_1)

{
  fuse_invalidate_attr();
  fuse_update_ctime(param_1);
  return 0;
}
