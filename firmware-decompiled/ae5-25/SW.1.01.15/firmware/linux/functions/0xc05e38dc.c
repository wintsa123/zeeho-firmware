// 功能：功能未能确认；可见对 serio_queue_event 的调用。
// 名称：serio_resume
// 地址：0xc05e38dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  serio_queue_event(param_1 + -0x108,0,1,param_4,param_4);
  return 0;
}
