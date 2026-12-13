// 功能：将调用转交给 queue_work_on。
// 名称：xfrm_garbage_collect_deferred
// 地址：0xc068aae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_garbage_collect_deferred(int param_1)

{
  queue_work_on(1,0,param_1 + 0x880);
  return;
}
