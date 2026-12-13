// 功能：构造 QDateTime 对象。
// 名称：QDateTime
// 地址：0x414f24cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::QDateTime() */

QDateTime * __thiscall QDateTime::QDateTime(QDateTime *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x20);
  *(undefined8 *)(puVar1 + 2) = 0;
  *puVar1 = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  QTimeZone::QTimeZone((QTimeZone *)(puVar1 + 6));
  puVar1[7] = 3;
  FUN_414f55e0(this,puVar1);
  return this;
}
