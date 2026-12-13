// 功能：功能未能确认；可见对 QPainter::drawPixmap 的调用。
// 名称：paint
// 地址：0xedce8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void DrawRadar::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  undefined4 local_20;
  undefined4 local_1c;
  QWidget *pQStack_18;

  local_20 = 0;
  local_1c = 0;
  pQStack_18 = param_3;
  QPainter::drawPixmap((QPointF *)param_2,(QPixmap *)&local_20);
  local_20 = 0;
  local_1c = 0;
  QPainter::drawPixmap((QPointF *)param_2,(QPixmap *)&local_20);
  local_20 = 0;
  local_1c = 0;
  QPainter::drawPixmap((QPointF *)param_2,(QPixmap *)&local_20);
  local_20 = 0;
  local_1c = 0;
  QPainter::drawPixmap((QPointF *)param_2,(QPixmap *)&local_20);
  return;
}
