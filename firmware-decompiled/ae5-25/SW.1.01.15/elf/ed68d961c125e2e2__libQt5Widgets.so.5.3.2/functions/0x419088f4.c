// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// 名称：FUN_419088f4
// 地址：0x419088f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_419088f4(QObject *param_1,undefined4 param_2)

{
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_41995d70_1_41a3305c;
  *(undefined4 **)(param_1 + 8) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return param_1;
}
