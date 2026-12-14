// 功能：QCA6125 补丁 0x55764 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001b560，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1001b560
// 地址：0x11ade4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1001b560(undefined4 param_1)

{
  (*(code *)0x1001b561)(param_1);
  return;
}
