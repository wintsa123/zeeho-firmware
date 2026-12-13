// 功能：将调用转交给 fuse_open_common。
// 名称：fuse_dir_open
// 地址：0xc04e11b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_dir_open(undefined4 param_1,undefined4 param_2)

{
  fuse_open_common(param_1,param_2,1);
  return;
}
