// 功能：构造 QDateTime 对象。
// 名称：QDateTime
// 地址：0x414f2542
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::QDateTime(QDate const&) */

QDateTime * __thiscall QDateTime::QDateTime(QDateTime *this,QDate *param_1)

{
  void *pvVar1;
  QDate *pQVar2;
  QTime aQStack_1c [4];

  pQVar2 = param_1;
  QTime::QTime(aQStack_1c,0,0,0,0);
  pvVar1 = operator_new(0x20);
  FUN_414f22d2(pvVar1,param_1,aQStack_1c,0,0,pQVar2);
  FUN_414f55e0(this,pvVar1);
  return this;
}
