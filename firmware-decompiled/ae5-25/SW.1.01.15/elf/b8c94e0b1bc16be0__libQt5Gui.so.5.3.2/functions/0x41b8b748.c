// 功能：QPainter：绘制 RoundedRect。
// 名称：drawRoundedRect
// 地址：0x41b8b748
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawRoundedRect(QRectF const&, float, float, Qt::SizeMode) */

void __thiscall
QPainter::drawRoundedRect
          (QPainterPath *param_2,float param_3,QPainter *this,QRectF *param_1,undefined4 param_5)

{
  int *piVar1;
  QPainterPath aQStack_24 [8];

  if (*(int *)(*(int *)this + 0x58) != 0) {
    if (((float)param_2 <= 0.0) || (param_3 <= 0.0)) {
      drawRects(this,param_1,1);
    }
    else {
      piVar1 = *(int **)(*(int *)this + 0x60);
      if (piVar1 == (int *)0x0) {
        QPainterPath::QPainterPath(aQStack_24);
        QPainterPath::addRoundedRect(param_2,param_3,aQStack_24,param_1,param_5);
        drawPath(this,aQStack_24);
        QPainterPath::~QPainterPath(aQStack_24);
      }
      else {
        (**(code **)(*piVar1 + 0xa0))();
      }
    }
  }
  return;
}
