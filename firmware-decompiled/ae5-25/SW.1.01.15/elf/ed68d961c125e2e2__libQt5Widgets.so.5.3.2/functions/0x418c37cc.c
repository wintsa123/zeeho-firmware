// 功能：功能未能确认；可见对 QValidator 的调用。
// 名称：FUN_418c37cc
// 地址：0x418c37cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QValidator * FUN_418c37cc(QValidator *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a28fb4;
  QValidator::~QValidator(param_1);
  return param_1;
}
