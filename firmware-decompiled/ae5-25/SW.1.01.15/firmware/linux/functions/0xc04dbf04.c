// 功能：将调用转交给 __fat_nfs_get_inode，不传入参数。
// 名称：fat_nfs_get_inode
// 地址：0xc04dbf04
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_nfs_get_inode(void)

{
  __fat_nfs_get_inode();
  return;
}
