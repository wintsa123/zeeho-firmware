// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_415d93dc
// 地址：0x415d93dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415d93dc(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415d91dc_1_41788268;
  FUN_414d5570(param_1 + 0x2c);
  FUN_414d5570(param_1 + 0x24);
  FUN_414d5570(param_1 + 0x20);
  *(undefined ***)param_1 = &PTR_metaObject_417882dc;
  QObject::~QObject(param_1);
  return param_1;
}
