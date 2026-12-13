// 功能：QPainter：绘制 RoundRect。
// 名称：drawRoundRect
// 地址：0x41b8b7c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawRoundRect(QRectF const&, int, int) */

void __thiscall QPainter::drawRoundRect(QPainter *this,QRectF *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint in_fpscr;
  QPainterPath *pQVar2;
  float fVar3;
  QPainterPath aQStack_24 [8];

  pQVar2 = (QPainterPath *)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (*(int *)(*(int *)this + 0x58) != 0) {
    if (((float)pQVar2 <= 0.0) || (fVar3 <= 0.0)) {
      drawRects(this,param_1,1);
    }
    else {
      piVar1 = *(int **)(*(int *)this + 0x60);
      if (piVar1 == (int *)0x0) {
        QPainterPath::QPainterPath(aQStack_24);
        QPainterPath::addRoundedRect(pQVar2,fVar3,aQStack_24,param_1,1);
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
