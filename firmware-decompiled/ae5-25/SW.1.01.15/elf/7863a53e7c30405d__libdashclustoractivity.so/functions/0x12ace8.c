// 功能：QPainter：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x12ace8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPainter::drawPolygon(QPolygonF const&, Qt::FillRule) */

void __thiscall QPainter::drawPolygon(QPainter *this,int *param_1,undefined4 param_3)

{
  int iVar1;

  iVar1 = *param_1;
  QPainter::drawPolygon(this,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_3);
  return;
}
