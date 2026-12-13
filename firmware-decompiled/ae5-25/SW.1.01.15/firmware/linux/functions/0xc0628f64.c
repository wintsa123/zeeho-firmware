// 功能：将调用转交给 __dev_queue_xmit。
// 名称：dev_queue_xmit
// 地址：0xc0628f64
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_queue_xmit(undefined4 param_1)

{
  __dev_queue_xmit(param_1,0);
  return;
}
