// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_00012c92
// 地址：0x12c92
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012c92(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000131f8_1_00024e4c;
  QObject::~QObject(param_1);
  return param_1;
}
