// 功能：功能未能确认；可见对 combinedTransform、QTransform::toAffine 的调用。
// 名称：combinedMatrix
// 地址：0x41b87bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::combinedMatrix() const */

QPainter * __thiscall QPainter::combinedMatrix(QPainter *this)

{
  QMatrix *pQVar1;

  combinedTransform();
  pQVar1 = (QMatrix *)QTransform::toAffine();
  QMatrix::QMatrix((QMatrix *)this,pQVar1);
  return this;
}
