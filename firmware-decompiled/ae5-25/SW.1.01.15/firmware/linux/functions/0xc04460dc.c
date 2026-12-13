// 功能：将调用转交给 hrtimer_nanosleep。
// 名称：common_nsleep
// 地址：0xc04460dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void common_nsleep(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  hrtimer_nanosleep(param_3,param_4,~param_2 & 1,param_1);
  return;
}
