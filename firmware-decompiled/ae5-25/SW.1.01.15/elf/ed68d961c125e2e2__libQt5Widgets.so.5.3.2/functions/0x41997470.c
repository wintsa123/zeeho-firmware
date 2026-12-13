// 功能：功能未能确认；可见对 QScrollerProperties、QObject 的调用。
// 名称：FUN_41997470
// 地址：0x41997470
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41997470(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419973b4_1_41a33b88;
  FUN_4198bcdc(param_1 + 0x94);
  FUN_4198bcdc(param_1 + 0x88);
  FUN_41997428(param_1 + 0x84);
  FUN_41997428(param_1 + 0x80);
  QScrollerProperties::~QScrollerProperties((QScrollerProperties *)(param_1 + 0xc));
  QObject::~QObject(param_1);
  return param_1;
}
