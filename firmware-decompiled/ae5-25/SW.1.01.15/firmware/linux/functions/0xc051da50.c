// 功能：设置队列对齐偏移：按物理块大小对参数取模调整并写入 alignment_offset，同时清除 discard_zeroes_data 标志。
// 名称：blk_queue_alignment_offset
// 地址：0xc051da50
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_alignment_offset(int param_1,uint param_2)

{
  *(undefined1 *)(param_1 + 0x33c) = 0;
  *(uint *)(param_1 + 0x318) = *(int *)(param_1 + 0x310) - 1U & param_2;
  return;
}
