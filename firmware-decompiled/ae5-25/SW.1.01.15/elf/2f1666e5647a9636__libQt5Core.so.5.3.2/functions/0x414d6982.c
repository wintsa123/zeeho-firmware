// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_414d6982
// 地址：0x414d6982
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_414d6982(QVariant *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 local_10;

  local_10._0_4_ = param_1;
  local_10._4_4_ = param_2;
  local_10 = FUN_414d6958(param_2,param_3);
  QVariant::QVariant(param_1,(QPointF *)&local_10);
  return param_1;
}
