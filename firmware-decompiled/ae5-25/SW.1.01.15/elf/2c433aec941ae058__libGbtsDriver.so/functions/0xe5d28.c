// 功能：QCA6574 补丁 0x260ac 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100715ac，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_100715ac
// 地址：0xe5d28
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_100715ac(undefined4 param_1)

{
  (*(code *)0x100715ad)(param_1);
  return;
}
