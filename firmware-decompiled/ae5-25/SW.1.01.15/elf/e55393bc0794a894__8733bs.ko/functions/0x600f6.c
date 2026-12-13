// 功能：功能未能确认。
// 名称：sreset_set_trigger_point
// 地址：0x600f6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_set_trigger_point(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x44f0) + 0xa350) = param_2;
  return;
}
