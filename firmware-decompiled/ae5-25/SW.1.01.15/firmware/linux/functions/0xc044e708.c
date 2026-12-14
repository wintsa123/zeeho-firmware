// 功能：把时钟事件设备切到 shutdown 状态，并将下次到期时间设为无效的最大 ktime。
// 名称：clockevents_shutdown
// 地址：0xc044e708
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_shutdown(int param_1)

{
  clockevents_switch_state(param_1,1);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
  return;
}
