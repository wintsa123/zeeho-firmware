// 功能：功能未能确认；可见对 hrtimer_start_range_ns 的调用。
// 名称：hrtick_start
// 地址：0xc0433a94
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtick_start(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_3 < 10000) {
    param_3 = 10000;
    param_4 = 0;
  }
  hrtimer_start_range_ns(param_1 + 0x490,3,param_3,param_4,0,0,3);
  return;
}
