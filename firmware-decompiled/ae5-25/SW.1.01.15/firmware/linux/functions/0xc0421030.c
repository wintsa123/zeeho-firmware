// 功能：初始化 tasklet_struct：设置 func/data 回调，清零 state 与 next 指针。
// 名称：tasklet_init
// 地址：0xc0421030
// 组件：Linux
// 反编译器：Ghidra 12.2

void tasklet_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[3] = param_2;
  param_1[4] = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
