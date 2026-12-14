// 功能：同步 inode 元数据：把 0x20 字节的 writeback_control 清零，将 sync_mode 字段(0x18)设为 (param_2!=0)?WB_SYNC_ALL:WB_SYNC_NONE，然后调用 writeback_single_inode(inode, &wbc) 完成元数据写回。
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
