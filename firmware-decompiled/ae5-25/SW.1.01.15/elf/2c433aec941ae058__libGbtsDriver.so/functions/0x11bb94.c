// 功能：QCA6125 补丁 0x56514 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10030962，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_10030962
// 地址：0x11bb94
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_10030962(undefined4 param_1)

{
  (*(code *)0x10030963)(param_1);
  return;
}
