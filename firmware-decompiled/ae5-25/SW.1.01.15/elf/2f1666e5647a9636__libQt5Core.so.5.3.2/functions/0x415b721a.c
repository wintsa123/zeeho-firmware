// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_415b721a
// 地址：0x415b721a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_415b721a(QVariant *param_1,QVariant *param_2)

{
  QVariant::QVariant(param_1,param_2);
  QVariant::QVariant(param_1 + 0x10,param_2 + 0x10);
  return param_1;
}
