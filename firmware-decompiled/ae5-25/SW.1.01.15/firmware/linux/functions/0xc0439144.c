// 功能：功能未能确认；可见对 update_curr_rt、dequeue_rt_entity 的调用。
// 名称：dequeue_task_rt
// 地址：0xc0439144
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_task_rt(undefined4 param_1,int param_2,undefined4 param_3)

{
  update_curr_rt();
  dequeue_rt_entity(param_2 + 0x88,param_3);
  return;
}
