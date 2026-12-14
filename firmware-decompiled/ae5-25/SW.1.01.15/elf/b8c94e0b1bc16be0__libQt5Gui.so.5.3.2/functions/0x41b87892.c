// 功能：实现 matrix：处理相关业务逻辑；调用 QPaintEngineState::matrix、QTransform::toAffine、QMatrix::QMatrix，返回处理结果。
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
