// 功能：设置最大段字节数：参数小于 4096 时打印告警并提升到 4096，写入 limits max_segment_size。
// 名称：blk_queue_max_segment_size
// 地址：0xc051dc68
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_max_segment_size(int param_1,uint param_2)

{
  if (param_2 < 0x1000) {
    printk(&DAT_c076089c,"blk_queue_max_segment_size",0x1000);
    param_2 = 0x1000;
  }
  *(uint *)(param_1 + 0x30c) = param_2;
  return;
}
