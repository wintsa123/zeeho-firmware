// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033b972
// 地址：0x33b972
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0033b972(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_4 + 0x7c) = param_3;
  FUN_00327ec8(0x78);
  return;
}
