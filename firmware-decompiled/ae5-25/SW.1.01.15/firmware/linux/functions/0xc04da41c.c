// 功能：回写单个 inode：sync_inode_metadata 与 filemap_fdatawrite 同步数据和元数据。
// 名称：writeback_inode
// 地址：0xc04da41c
// 组件：Linux
// 反编译器：Ghidra 12.2

void writeback_inode(int param_1)

{
  int iVar1;

  iVar1 = sync_inode_metadata(param_1,0);
  if (iVar1 == 0) {
    filemap_fdatawrite(*(undefined4 *)(param_1 + 0x20));
    return;
  }
  return;
}
