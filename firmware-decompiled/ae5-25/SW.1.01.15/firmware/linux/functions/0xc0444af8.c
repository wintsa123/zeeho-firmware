// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// 名称：hrtimer_init_sleeper
// 地址：0xc0444af8
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_init_sleeper(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0xc0444de9;
  return;
}
