// 功能：将调用转交给 QPainter::drawRects。
// 名称：FUN_418a7958
// 地址：0x418a7958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a7958(QRect *param_1,int param_2)

{
  QPainter::drawRects(param_1,param_2);
  return;
}
