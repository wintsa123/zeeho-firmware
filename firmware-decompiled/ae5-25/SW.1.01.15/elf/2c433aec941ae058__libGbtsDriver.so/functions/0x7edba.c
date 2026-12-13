// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0007edba
// 地址：0x7edba
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0007edba(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    func_0x00011dec(0x2017,0,0x10);
  }
  return;
}
