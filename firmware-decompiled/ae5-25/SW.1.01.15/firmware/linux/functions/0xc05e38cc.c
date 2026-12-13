// 功能：将调用转交给 serio_queue_event。
// 名称：serio_rescan
// 地址：0xc05e38cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_rescan(undefined4 param_1)

{
  serio_queue_event(param_1,0);
  return;
}
