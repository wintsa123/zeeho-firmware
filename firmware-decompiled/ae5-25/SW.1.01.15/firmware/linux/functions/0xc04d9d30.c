// 功能：将调用转交给 __fat_write_inode。
// 名称：fat_sync_inode
// 地址：0xc04d9d30
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_sync_inode(undefined4 param_1)

{
  __fat_write_inode(param_1,1);
  return;
}
