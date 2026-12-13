// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e247c
// 地址：0xe247c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e247c(int *param_1)

{
  thunk_EXT_FUN_100325dc();
  FUN_000e1e4e(*(undefined4 *)(*param_1 + 0x110));
  return;
}
