// 功能：上报触控工具按键状态：根据活动触点数（1-5）分别设置 BTN_TOOL_FINGER、BTN_TOOL_DOUBLETAP、BTN_TOOL_TRIPLETAP、BTN_TOOL_QUADTAP、BTN_TOOL_QUINTTAP 事件。
// 名称：input_mt_report_finger_count
// 地址：0xc05e7120
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_mt_report_finger_count(undefined4 param_1,int param_2)

{
  input_event(param_1,1,0x145,param_2 == 1);
  input_event(param_1,1,0x14d,param_2 == 2);
  input_event(param_1,1,0x14e,param_2 == 3);
  input_event(param_1,1,0x14f,param_2 == 4);
  input_event(param_1,1,0x148,param_2 == 5);
  return;
}
