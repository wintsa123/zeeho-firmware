// 功能：功能未能确认；可见对 QTransform::QTransform、trueMatrix 的调用。
// 名称：trueMatrix
// 地址：0x41afac2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::trueMatrix(QMatrix const&, int, int) */

QPixmap * __thiscall QPixmap::trueMatrix(QPixmap *this,QMatrix *param_1,int param_2,int param_3)

{
  QMatrix *pQVar1;
  QTransform aQStack_70 [44];
  QPixmap aQStack_44 [48];

  QTransform::QTransform(aQStack_70,param_1);
  trueMatrix(aQStack_44,aQStack_70,param_2,param_3);
  pQVar1 = (QMatrix *)QTransform::toAffine();
  QMatrix::QMatrix((QMatrix *)this,pQVar1);
  return this;
}
