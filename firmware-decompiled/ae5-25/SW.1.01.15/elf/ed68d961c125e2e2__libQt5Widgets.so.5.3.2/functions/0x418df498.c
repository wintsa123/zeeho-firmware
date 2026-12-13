// 功能：QLabel：设置 Num。
// 名称：setNum
// 地址：0x418df498
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setNum(double) */

void QLabel::setNum(double param_1)

{
  QString *in_r0;
  undefined4 *local_14 [2];

  local_14[0] = &QArrayData::shared_null;
  QString::setNum(param_1,(char)local_14,0x67);
  setText(in_r0);
  FUN_4186e0ca(local_14);
  return;
}
