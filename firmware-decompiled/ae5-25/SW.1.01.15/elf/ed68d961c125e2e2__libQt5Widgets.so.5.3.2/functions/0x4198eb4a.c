// 功能：功能未能确认；可见对 QPainterPath::QPainterPath 的调用。
// 名称：FUN_4198eb4a
// 地址：0x4198eb4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath * FUN_4198eb4a(QPainterPath *param_1,int param_2)

{
  QPainterPath::QPainterPath(param_1,(QPainterPath *)(*(int *)(param_2 + 4) + 0x54));
  return param_1;
}
