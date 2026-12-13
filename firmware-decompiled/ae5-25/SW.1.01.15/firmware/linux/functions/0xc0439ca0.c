// 功能：功能未能确认；可见对 update_curr_dl、__dequeue_dl_entity 的调用。
// 名称：dequeue_task_dl
// 地址：0xc0439ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_task_dl(undefined4 param_1,int param_2)

{
  update_curr_dl();
  __dequeue_dl_entity(param_2 + 0xb8);
  return;
}
