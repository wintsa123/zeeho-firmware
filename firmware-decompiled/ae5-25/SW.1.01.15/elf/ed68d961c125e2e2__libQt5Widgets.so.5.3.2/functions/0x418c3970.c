// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDate::year、QDate::QDate、QDate::day、QDate::daysInMonth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c3970
// 地址：0x418c3970
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDate * FUN_418c3970(QDate *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QDate *pQStack_20;
  int iStack_1c;

  iVar3 = *(int *)(param_2 + 0xc);
  if (0xb < iVar3) {
    iVar3 = 0xc;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  pQStack_20 = param_1;
  iStack_1c = param_2;
  iVar1 = QDate::year();
  QDate::QDate((QDate *)&pQStack_20,iVar1,*(int *)(param_2 + 0xc),1);
  iVar1 = QDate::day();
  iVar2 = QDate::daysInMonth();
  if (iVar2 < iVar1) {
    iVar1 = QDate::daysInMonth();
  }
  iVar2 = QDate::year();
  QDate::QDate(param_1,iVar2,iVar3,iVar1);
  return param_1;
}
