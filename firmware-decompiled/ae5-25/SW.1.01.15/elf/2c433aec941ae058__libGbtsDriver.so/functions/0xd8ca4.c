// 功能：QCA1023 补丁 0x25908 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001636e，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1001636e
// 地址：0xd8ca4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1001636e(undefined4 param_1)

{
  (*(code *)0x1001636f)(param_1);
  return;
}
