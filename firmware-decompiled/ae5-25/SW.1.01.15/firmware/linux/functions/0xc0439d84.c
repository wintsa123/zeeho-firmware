// 功能：初始化 dl_bandwidth。
// 名称：init_dl_bandwidth
// 地址：0xc0439d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_dl_bandwidth(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  param_1[2] = param_3;
  param_1[3] = param_4;
  *param_1 = param_5;
  param_1[1] = param_6;
  return;
}
