// 功能：功能未能确认；可见对 hrtimer_init 的调用。
// 名称：common_timer_create
// 地址：0xc0445fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 common_timer_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hrtimer_init(param_1 + 0x40,*(undefined4 *)(param_1 + 0x10),0,param_1,param_4);
  return 0;
}
