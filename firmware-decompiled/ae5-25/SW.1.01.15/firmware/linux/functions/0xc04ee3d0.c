// 功能：将调用转交给 mount_bdev，不传入参数。
// 名称：yaffs_mount
// 地址：0xc04ee3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_mount(void)

{
  mount_bdev();
  return;
}
