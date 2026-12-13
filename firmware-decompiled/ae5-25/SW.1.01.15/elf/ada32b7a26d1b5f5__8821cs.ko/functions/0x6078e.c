// 功能：功能未能确认。
// 名称：sreset_set_trigger_point
// 地址：0x6078e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_set_trigger_point(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x4558) + 0x8378) = param_2;
  return;
}
