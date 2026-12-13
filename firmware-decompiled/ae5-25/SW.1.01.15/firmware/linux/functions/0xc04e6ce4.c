// 功能：将调用转交给 fuse_ioctl_common，不传入参数。
// 名称：fuse_file_ioctl
// 地址：0xc04e6ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_file_ioctl(void)

{
  fuse_ioctl_common();
  return;
}
