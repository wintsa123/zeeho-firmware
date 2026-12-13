// 功能：功能未能确认；可见对 QTimer、QObject 的调用。
// 名称：FUN_415da568
// 地址：0x415da568
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415da568(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415da4f4_1_41788ad8;
  QTimer::~QTimer((QTimer *)(param_1 + 0x10));
  FUN_4157311c(param_1 + 0xc);
  FUN_4157311c(param_1 + 8);
  *(undefined ***)param_1 = &PTR_LAB_415da3cc_1_41788a80;
  QObject::~QObject(param_1);
  return param_1;
}
