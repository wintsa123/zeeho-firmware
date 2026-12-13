// 功能：将调用转交给 QPainter::drawPolyline。
// 名称：FUN_41897a40
// 地址：0x41897a40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41897a40(QPoint *param_1,int *param_2)

{
  QPainter::drawPolyline(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return;
}
