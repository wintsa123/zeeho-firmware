// 功能：QTimeZone：判断是否为 TimeZoneIdAvailable。
// 名称：isTimeZoneIdAvailable
// 地址：0x415152a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::isTimeZoneIdAvailable(QByteArray const&) */

undefined4 __thiscall QTimeZone::isTimeZoneIdAvailable(QTimeZone *this,QByteArray *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  QTimeZone *pQVar3;
  QByteArray *pQStack_14;

  pQVar3 = this;
  pQStack_14 = param_1;
  iVar1 = QTimeZonePrivate::isValidId((QByteArray *)this);
  uVar2 = 0;
  if (iVar1 != 0) {
    availableTimeZoneIds((QTimeZone *)&pQStack_14);
    uVar2 = FUN_41515450((QTimeZone *)&pQStack_14,this,extraout_r2,extraout_r3,pQVar3);
    FUN_415155e0((QTimeZone *)&pQStack_14);
  }
  return uVar2;
}
