// 功能：功能未能确认；可见对 mmioset、writeback_single_inode 的调用。
// 名称：sync_inode_metadata
// 地址：0xc04abbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sync_inode_metadata(undefined4 param_1,int param_2)

{
  undefined1 auStack_30 [24];
  uint uStack_18;

  mmioset(auStack_30,0,0x20);
  uStack_18 = (uint)(param_2 != 0);
  writeback_single_inode(param_1,auStack_30);
  return;
}
