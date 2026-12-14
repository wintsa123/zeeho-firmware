// 功能：设置段边界掩码：把参数限幅为不小于 4095，记录告警后写入 limits seg_boundary_mask。
// 名称：blk_queue_segment_boundary
// 地址：0xc051dc94
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_segment_boundary(int param_1,uint param_2)

{
  if (param_2 < 0xfff) {
    printk(&DAT_c07608b8,"blk_queue_segment_boundary",0xfff);
    param_2 = 0xfff;
  }
  *(uint *)(param_1 + 0x2f4) = param_2;
  return;
}
