// 功能：功能未能确认；可见对 QStyleOptionComplex::QStyleOptionComplex、QColor::invalidate 的调用。
// 名称：FUN_418b4dcc
// 地址：0x418b4dcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOptionComplex * FUN_418b4dcc(QStyleOptionComplex *param_1,int param_2)

{
  QStyleOptionComplex::QStyleOptionComplex(param_1,1,0xf0006);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 **)(param_1 + 0x3c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x40) = 0;
  QColor::invalidate();
  FUN_418b4c9c(param_1,param_2);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  QString::operator=((QString *)(param_1 + 0x3c),(QString *)(param_2 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  QColor::operator=((QColor *)(param_1 + 0x44),(QColor *)(param_2 + 0x44));
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  return param_1;
}
