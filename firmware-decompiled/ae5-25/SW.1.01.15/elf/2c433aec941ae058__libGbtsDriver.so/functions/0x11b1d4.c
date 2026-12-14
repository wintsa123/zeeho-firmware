// 功能：QCA6125 补丁 0x55b54 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10058f7c，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_10058f7c
// 地址：0x11b1d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_10058f7c(undefined4 param_1)

{
  (*(code *)0x10058f7d)(param_1);
  return;
}
