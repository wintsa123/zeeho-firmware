// 功能：功能未能确认；可见对 QDate::month、QDate::QDate 的调用。
// 名称：FUN_418c39d0
// 地址：0x418c39d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDate * FUN_418c39d0(QDate *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QDate *pQStack_20;
  int iStack_1c;

  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  pQStack_20 = param_1;
  iStack_1c = param_2;
  iVar1 = QDate::month();
  QDate::QDate((QDate *)&pQStack_20,iVar3,iVar1,1);
  iVar1 = QDate::day();
  iVar2 = QDate::daysInMonth();
  if (iVar2 < iVar1) {
    iVar1 = QDate::daysInMonth();
  }
  iVar2 = QDate::month();
  QDate::QDate(param_1,iVar3,iVar2,iVar1);
  return param_1;
}
