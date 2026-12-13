// 功能：功能未能确认；可见对 fuse_sb_destroy、kill_block_super 的调用。
// 名称：fuse_kill_sb_blk
// 地址：0xc04e771c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_kill_sb_blk(undefined4 param_1)

{
  fuse_sb_destroy();
  kill_block_super(param_1);
  return;
}
