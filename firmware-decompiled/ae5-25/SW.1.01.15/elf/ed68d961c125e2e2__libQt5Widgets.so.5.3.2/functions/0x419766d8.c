// 功能：功能未能确认；可见对 QMatrix4x4::translate、QMatrix4x4::scale 的调用。
// 名称：applyTo
// 地址：0x419766d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::applyTo(QMatrix4x4*) const */

void __thiscall QGraphicsScale::applyTo(QGraphicsScale *this,QMatrix4x4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QMatrix4x4::translate((QVector3D *)param_1);
  QMatrix4x4::scale(*(float *)(iVar1 + 0x50),*(float *)(iVar1 + 0x54),*(float *)(iVar1 + 0x58));
  QMatrix4x4::translate((QVector3D *)param_1);
  return;
}
