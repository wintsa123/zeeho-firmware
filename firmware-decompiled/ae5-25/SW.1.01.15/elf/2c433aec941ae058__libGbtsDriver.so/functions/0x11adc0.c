// 功能：QCA6125 补丁 0x55740 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10013b06，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_10013b06
// 地址：0x11adc0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_10013b06(undefined4 param_1)

{
  (*(code *)0x10013b07)(param_1);
  return;
}
