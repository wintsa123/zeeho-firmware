// 功能：功能未能确认；可见对 QTransform::toAffine、QMatrix::QMatrix 的调用。
// 名称：matrix
// 地址：0x41b87892
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineState::matrix() const */

QPaintEngineState * __thiscall QPaintEngineState::matrix(QPaintEngineState *this)

{
  QMatrix *pQVar1;

  pQVar1 = (QMatrix *)QTransform::toAffine();
  QMatrix::QMatrix((QMatrix *)this,pQVar1);
  return this;
}
