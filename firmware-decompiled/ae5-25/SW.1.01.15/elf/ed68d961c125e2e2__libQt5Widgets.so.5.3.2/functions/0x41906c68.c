// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_41906c68
// 地址：0x41906c68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41906c68(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_4190534c_1_41a2bf20;
  QObject::~QObject(param_1);
  return param_1;
}
