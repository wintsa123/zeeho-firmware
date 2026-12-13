// 功能：功能未能确认；可见对 put_prev_entity 的调用。
// 名称：put_prev_task_fair
// 地址：0xc04379cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_prev_task_fair(undefined4 param_1,int param_2)

{
  for (param_2 = param_2 + 0x30; param_2 != 0; param_2 = *(int *)(param_2 + 0x4c)) {
    put_prev_entity(*(undefined4 *)(param_2 + 0x50),param_2);
  }
  return;
}
