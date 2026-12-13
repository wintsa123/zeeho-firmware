// 功能：将调用转交给 fuse_mknod，不传入参数。
// 名称：fuse_create
// 地址：0xc04e255c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_create(void)

{
  fuse_mknod();
  return;
}
