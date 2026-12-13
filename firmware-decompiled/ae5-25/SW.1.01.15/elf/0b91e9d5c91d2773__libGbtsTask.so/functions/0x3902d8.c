// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003902d8
// 地址：0x3902d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003902d8(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0032330a(0x20170009,0,0x10);
  }
  return;
}
