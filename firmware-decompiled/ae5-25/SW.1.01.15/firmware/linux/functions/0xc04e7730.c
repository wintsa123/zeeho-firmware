// 功能：将调用转交给 mount_bdev，不传入参数。
// 名称：fuse_mount_blk
// 地址：0xc04e7730
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_mount_blk(void)

{
  mount_bdev();
  return;
}
