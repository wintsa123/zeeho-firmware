// 功能：功能未能确认；可见调用方 QGraphicsItem::sceneBoundingRect。
// 名称：FUN_4195ff9a
// 地址：0x4195ff9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4195ff9a(int param_1)

{
  FUN_4195ff86();
  return (*(byte *)(param_1 + 0xab) & 0x3f) >> 5;
}
