// 功能：功能未能确认；可见对 QPainter::setRenderHint、QPainter::drawPixmap 的调用。
// 名称：paint
// 地址：0xbd578
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
DrawSportMode::paint
          (DrawSportMode *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  QWidget *pQStack_10;

  pQStack_10 = param_3;
  QPainter::setRenderHint(param_1,1);
  if (*(int *)(this + 0x138) < 4) {
    pQStack_10 = (QWidget *)0x44368000;
    QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&pQStack_10);
    return;
  }
  return;
}
