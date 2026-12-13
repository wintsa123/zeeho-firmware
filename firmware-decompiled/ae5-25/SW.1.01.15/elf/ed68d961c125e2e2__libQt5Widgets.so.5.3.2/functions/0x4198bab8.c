// 功能：功能未能确认；可见对 QAbstractAnimation 的调用。
// 名称：FUN_4198bab8
// 地址：0x4198bab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractAnimation * FUN_4198bab8(QAbstractAnimation *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2fad8;
  QAbstractAnimation::~QAbstractAnimation(param_1);
  return param_1;
}
