// 功能：实现 fillRect：处理相关业务逻辑；调用 QPainter::fillRect、QBrush::gradient、QGradient::coordinateMode、pen、QPen::QPen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fillRect
// 地址：0x41b8b7d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::fillRect(QRectF const&, QBrush const&) */

void __thiscall QPainter::fillRect(QPainter *this,QRectF *param_1,QBrush *param_2)

{
  QGradient *this_00;
  int iVar1;
  QPen *pQVar2;
  QBrush *pQVar3;
  int iVar4;
  QPainter *pQStack_28;
  QRectF *pQStack_24;
  QBrush *pQStack_20;

  iVar4 = *(int *)this;
  if (*(int *)(iVar4 + 0x58) != 0) {
    pQStack_28 = this;
    pQStack_24 = param_1;
    pQStack_20 = param_2;
    if (((*(int *)(*(int *)(iVar4 + 8) + 0xf8) < 0xd) || (*(int *)(iVar4 + 0x60) == 0)) ||
       ((this_00 = (QGradient *)QBrush::gradient(param_2), this_00 != (QGradient *)0x0 &&
        (iVar1 = QGradient::coordinateMode(this_00), iVar1 != 0)))) {
      pQVar2 = (QPen *)pen(this);
      QPen::QPen((QPen *)&pQStack_28,pQVar2);
      pQVar3 = (QBrush *)brush(this);
      QBrush::QBrush((QBrush *)&pQStack_24,pQVar3);
      setPen(this,0);
      if (*(int *)(*(int *)param_2 + 4) == 1) {
        pQVar3 = (QBrush *)(iVar4 + 100);
        QBrush::setStyle(pQVar3);
        QBrush::setColor(pQVar3,(QColor *)(*(int *)param_2 + 8));
        param_2 = pQVar3;
      }
      setBrush(this,param_2);
      drawRects(this,param_1,1);
      setBrush(this,(QBrush *)&pQStack_24);
      setPen(this,(QPen *)&pQStack_28);
      QBrush::~QBrush((QBrush *)&pQStack_24);
      QPen::~QPen((QPen *)&pQStack_28);
    }
    else {
      (**(code **)(**(int **)(iVar4 + 0x60) + 0x98))(*(int **)(iVar4 + 0x60),param_1,param_2);
    }
  }
  return;
}
