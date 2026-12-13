// 功能：将调用转交给 blk_init_queue_node。
// 名称：blk_init_queue
// 地址：0xc051b1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_init_queue(undefined4 param_1,undefined4 param_2)

{
  blk_init_queue_node(param_1,param_2,0xffffffff);
  return;
}
