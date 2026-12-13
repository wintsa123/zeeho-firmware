// 功能：功能未能确认；可见对 hrtimer_init 的调用。
// 名称：qdisc_watchdog_init
// 地址：0xc063e8e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_watchdog_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hrtimer_init(param_1 + 8,1,2,param_4,param_4);
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x28) = 0xc063e905;
  return;
}
