// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// 名称：FUN_000146a4
// 地址：0x146a4
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_000146a4(QObject *param_1,undefined4 param_2,QObject *param_3)

{
  QObject::QObject(param_1,param_3);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined ***)param_1 = &PTR_LAB_00014c90_1_00025ea8;
  return param_1;
}
