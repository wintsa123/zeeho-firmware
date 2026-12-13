// 功能：功能未能确认；可见调用方 QBlitterPaintEngine::QBlitterPaintEngine。
// 名称：FUN_41b7dff4
// 地址：0x41b7dff4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7dff4(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffc9fdd | 0x1111;
  return;
}
