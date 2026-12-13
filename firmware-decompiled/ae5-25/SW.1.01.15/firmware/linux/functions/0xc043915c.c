// 功能：初始化 rt_bandwidth。
// 名称：init_rt_bandwidth
// 地址：0xc043915c
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_rt_bandwidth(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  hrtimer_init(param_1 + 4,1);
  param_1[0xc] = 0xc0438c2d;
  return;
}
