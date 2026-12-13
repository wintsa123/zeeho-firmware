// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_414d68c6
// 地址：0x414d68c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_414d68c6(QVariant *param_1,undefined4 param_2,undefined4 param_3)

{
  QVariant *pQStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  pQStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_414d6878((QPoint *)&pQStack_18);
  QVariant::QVariant(param_1,(QPoint *)&pQStack_18);
  return param_1;
}
