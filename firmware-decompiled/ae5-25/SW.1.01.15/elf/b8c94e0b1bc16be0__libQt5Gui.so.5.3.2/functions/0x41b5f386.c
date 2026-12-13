// 功能：QBrush：设置 Matrix。
// 名称：setMatrix
// 地址：0x41b5f386
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::setMatrix(QMatrix const&) */

void __thiscall QBrush::setMatrix(QBrush *this,QMatrix *param_1)

{
  QTransform aQStack_3c [48];

  QTransform::QTransform(aQStack_3c,param_1);
  setTransform(this,aQStack_3c);
  return;
}
