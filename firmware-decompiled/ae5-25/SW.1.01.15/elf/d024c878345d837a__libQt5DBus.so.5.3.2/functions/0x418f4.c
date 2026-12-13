// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_000418f4
// 地址：0x418f4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_000418f4(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000416ec_1_00057e9c;
  QObject::~QObject(param_1);
  return param_1;
}
