// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_41995c04
// 地址：0x41995c04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41995c04(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a32dac;
  QObject::~QObject(param_1);
  return param_1;
}
