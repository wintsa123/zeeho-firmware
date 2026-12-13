// 功能：功能未能确认；FUSE的设置路径（fuse_xattr_set），调用 fuse_removexattr、fuse_setxattr。
// 名称：fuse_xattr_set
// 地址：0xc04e88a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_xattr_set(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5,undefined4 param_6,undefined4 param_7)

{
  if (param_5 == 0) {
    fuse_removexattr(param_3,param_4,param_7,param_6);
    return;
  }
  fuse_setxattr(param_3,param_4,param_5);
  return;
}
