// 功能：初始化 rtc_timer 结构：清零 timerqueue 节点及处理函数指针，作为入队前的初始化步骤。
// 名称：rtc_timer_init
// 地址：0xc05ea690
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_timer_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[10] = 0;
  param_1[2] = param_1 + 2;
  return;
}
