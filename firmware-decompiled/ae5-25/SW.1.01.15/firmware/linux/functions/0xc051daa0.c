// 功能：将 param_2 写入 param_1 偏移 800 处的字段。
// 名称：blk_queue_io_opt
// 地址：0xc051daa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_io_opt(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 800) = param_2;
  return;
}
