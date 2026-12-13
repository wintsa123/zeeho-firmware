// 功能：将调用转交给 fuse_getxattr。
// 名称：fuse_xattr_get
// 地址：0xc04e8744
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_xattr_get(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  fuse_getxattr(param_3,param_4,param_5,param_6);
  return;
}
