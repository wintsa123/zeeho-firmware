// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e70d0
// 地址：0x3e70d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003e70d0(int *param_1)

{
  thunk_EXT_FUN_b4031002();
  FUN_003e6a8c(*(undefined4 *)(*param_1 + 0x110));
  return;
}
