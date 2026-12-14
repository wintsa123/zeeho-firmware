// 功能：QCA6125 补丁 0x5655c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1008168a，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1008168a
// 地址：0x11bbdc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1008168a(undefined4 param_1)

{
  (*(code *)0x1008168b)(param_1);
  return;
}
