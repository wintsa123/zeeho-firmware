// 功能：功能未能确认；可见对 QDate::daysInMonth、QDate::year 的调用。
// 名称：FUN_418c3918
// 地址：0x418c3918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDate * FUN_418c3918(QDate *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0xc);
  if (0x1e < iVar3) {
    iVar3 = 0x1f;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iVar1 = QDate::daysInMonth();
  if (iVar1 < iVar3) {
    iVar3 = QDate::daysInMonth();
  }
  iVar1 = QDate::year();
  iVar2 = QDate::month();
  QDate::QDate(param_1,iVar1,iVar2,iVar3);
  return param_1;
}
