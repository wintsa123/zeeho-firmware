// 功能：构造 QTimeZone 对象。
// 名称：QTimeZone
// 地址：0x415150fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::QTimeZone(QByteArray const&, int, QString const&, QString const&, QLocale::Country,
   QString const&) */

QTimeZone * __thiscall
QTimeZone::QTimeZone
          (QTimeZone *this,QByteArray *param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  void *pvVar2;
  QTimeZone aQStack_24 [8];

  *(undefined4 *)this = 0;
  iVar1 = QTimeZonePrivate::isValidId(param_1);
  if (iVar1 != 0) {
    availableTimeZoneIds(aQStack_24);
    iVar1 = FUN_41515450(aQStack_24,param_1);
    FUN_415155e0(aQStack_24);
    if (iVar1 == 0) {
      pvVar2 = operator_new(0x20);
      FUN_41516b78(pvVar2,param_1,param_2,param_3,param_4,param_6,param_7);
      goto LAB_41515150;
    }
  }
  pvVar2 = (void *)0x0;
LAB_41515150:
  FUN_41515480(this,pvVar2);
  return this;
}
