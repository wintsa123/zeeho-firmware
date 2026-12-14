// 功能：为输入设备设置软件自动重复定时器，按设备 delay/period 配置重复上报。
// 名称：input_enable_softrepeat
// 地址：0xc05e4ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_enable_softrepeat(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0xd8) = param_1;
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xe4) = param_3;
  *(undefined4 *)(param_1 + 0xd4) = 0xc05e5a31;
  return;
}
