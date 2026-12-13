// 功能：将 param_2 写入 param_1 偏移 0x2a4 处的字段。
// 名称：blk_queue_rq_timeout
// 地址：0xc051d944
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_rq_timeout(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2a4) = param_2;
  return;
}
