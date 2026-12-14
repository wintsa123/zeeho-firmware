// 功能：QCA1023 补丁 0x25c20 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10055416，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_10055416
// 地址：0xd8fbc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_10055416(undefined4 param_1)

{
  (*(code *)0x10055417)(param_1);
  return;
}
