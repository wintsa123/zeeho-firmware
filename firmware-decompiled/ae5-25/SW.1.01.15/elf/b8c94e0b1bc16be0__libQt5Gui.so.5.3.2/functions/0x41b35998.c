// 功能：功能未能确认；可见对 QPainter::save、QTransform::QTransform 的调用。
// 名称：FUN_41b35998
// 地址：0x41b35998
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b35998(float param_1,float param_2,float param_3,float param_4,QPainter *param_5,
                 QRectF *param_6,QBrush *param_7,QPointF *param_8)

{
  QGradient *pQVar1;
  QTransform aQStack_4c [48];

  QPainter::save(param_5);
  if (*(int *)(*(int *)param_7 + 4) - 0xfU < 3) {
    if ((param_3 != 0.0) || (param_4 != 0.0)) {
      QTransform::QTransform(aQStack_4c);
      QTransform::translate(aQStack_4c,param_1,param_2);
      QTransform::scale(aQStack_4c,param_3,param_4);
      QBrush::setTransform(param_7,aQStack_4c);
      pQVar1 = (QGradient *)QBrush::gradient(param_7);
      QGradient::setCoordinateMode(pQVar1,0);
    }
  }
  else {
    QPainter::setBrushOrigin(param_5,param_8);
  }
  QPainter::fillRect(param_5,param_6,param_7);
  QPainter::restore(param_5);
  return;
}
