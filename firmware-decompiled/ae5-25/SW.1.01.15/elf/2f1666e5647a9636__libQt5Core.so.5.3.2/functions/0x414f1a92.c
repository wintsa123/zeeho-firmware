// 功能：功能未能确认；可见对 QDate::QDate、QDate::daysInMonth 的调用。
// 名称：FUN_414f1a92
// 地址：0x414f1a92
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDate * FUN_414f1a92(QDate *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  QDate::QDate(param_1,param_2,param_3,1);
  iVar1 = QDate::daysInMonth();
  if (param_4 <= iVar1) {
    iVar1 = param_4;
  }
  QDate::setDate(param_1,param_2,param_3,iVar1);
  return param_1;
}
