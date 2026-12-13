// 功能：将调用转交给 mount_bdev，不传入参数。
// 名称：squashfs_mount
// 地址：0xc04d42b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_mount(void)

{
  mount_bdev();
  return;
}
