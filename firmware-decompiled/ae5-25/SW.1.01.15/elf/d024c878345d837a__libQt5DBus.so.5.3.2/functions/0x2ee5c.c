// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_0002ee5c
// 地址：0x2ee5c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_0002ee5c(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00057a84;
  QObject::~QObject(param_1);
  return param_1;
}
