// 功能：将调用转交给 blk_complete_request。
// 名称：scsi_done
// 地址：0xc05996b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_done(int param_1)

{
  blk_complete_request(*(undefined4 *)(param_1 + 0x88));
  return;
}
