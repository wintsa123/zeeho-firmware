// 功能：QCA6125 补丁 0x55efc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005d0cc，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1005d0cc
// 地址：0x11b57c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1005d0cc(undefined4 param_1)

{
  (*(code *)0x1005d0cd)(param_1);
  return;
}
