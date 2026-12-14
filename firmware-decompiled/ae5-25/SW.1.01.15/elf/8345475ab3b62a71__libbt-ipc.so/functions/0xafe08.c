// 功能：BW2231 内嵌 QCA 补丁 0x27694 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e37a，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1007e37a
// 地址：0xafe08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1007e37a(undefined4 param_1)

{
  (*(code *)0x1007e37b)(param_1);
  return;
}
