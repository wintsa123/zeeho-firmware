// 功能：将调用转交给 blk_stack_limits。
// 名称：blk_queue_stack_limits
// 地址：0xc051e028
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_stack_limits(int param_1,int param_2)

{
  blk_stack_limits(param_1 + 0x2f0,param_2 + 0x2f0,0,0);
  return;
}
