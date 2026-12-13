// 功能：功能未能确认；可见对 transform、QTransform::toAffine 的调用。
// 名称：matrix
// 地址：0x41955282
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::matrix() const */

QGraphicsItem * __thiscall QGraphicsItem::matrix(QGraphicsItem *this)

{
  QMatrix *pQVar1;

  transform();
  pQVar1 = (QMatrix *)QTransform::toAffine();
  QMatrix::QMatrix((QMatrix *)this,pQVar1);
  return this;
}
