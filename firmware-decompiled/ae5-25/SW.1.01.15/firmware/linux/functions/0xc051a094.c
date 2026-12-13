// 功能：将调用转交给 blk_alloc_queue_node。
// 名称：blk_alloc_queue
// 地址：0xc051a094
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_alloc_queue(undefined4 param_1)

{
  blk_alloc_queue_node(param_1,0xffffffff);
  return;
}
