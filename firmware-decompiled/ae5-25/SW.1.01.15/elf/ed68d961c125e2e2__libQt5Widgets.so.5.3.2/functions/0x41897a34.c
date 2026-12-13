// 功能：将调用转交给 QPainter::drawLines。
// 名称：FUN_41897a34
// 地址：0x41897a34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41897a34(QLineF *param_1,int *param_2)

{
  QPainter::drawLines(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return;
}
