// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// 名称：FUN_41975c4c
// 地址：0x41975c4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41975c4c(QObject *param_1,QObjectPrivate *param_2,QObject *param_3)

{
  QObject::QObject(param_1,param_2,param_3);
  *(undefined **)param_1 = &DAT_41a2f688;
  FUN_41975be6(*(undefined4 *)(param_1 + 4));
  return param_1;
}
