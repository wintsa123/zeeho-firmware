// 功能：功能未能确认；可见对 dequeue_rt_stack、__enqueue_rt_entity 的调用。
// 名称：enqueue_rt_entity
// 地址：0xc0438bec
// 组件：Linux
// 反编译器：Ghidra 12.2

void enqueue_rt_entity(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x35c);
  dequeue_rt_stack();
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x1c)) {
    __enqueue_rt_entity(param_1,param_2);
  }
  enqueue_top_rt_rq(iVar1 + 0xc0);
  return;
}
