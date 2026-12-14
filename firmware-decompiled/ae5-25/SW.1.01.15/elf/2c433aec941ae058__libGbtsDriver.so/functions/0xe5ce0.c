// 功能：QCA6574 补丁 0x26064 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10033ed6，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_10033ed6
// 地址：0xe5ce0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_10033ed6(undefined4 param_1)

{
  (*(code *)0x10033ed7)(param_1);
  return;
}
