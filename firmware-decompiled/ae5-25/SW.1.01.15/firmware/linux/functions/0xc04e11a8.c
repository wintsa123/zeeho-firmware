// 功能：功能未能确认；FUSE的释放路径（fuse_dir_release），调用 fuse_release_common。
// 名称：fuse_dir_release
// 地址：0xc04e11a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fuse_dir_release(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  fuse_release_common(param_2,0x1d,param_3,param_4,param_4);
  return 0;
}
