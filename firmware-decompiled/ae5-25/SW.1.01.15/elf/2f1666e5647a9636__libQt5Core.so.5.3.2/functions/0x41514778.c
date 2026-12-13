// 功能：QTimeZone：比较两个值是否不同。
// 名称：operator!=
// 地址：0x41514778
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::TEMPNAMEPLACEHOLDERVALUE(QTimeZone const&) const */

bool __thiscall QTimeZone::operator!=(QTimeZone *this,QTimeZone *param_1)

{
  byte bVar1;
  QTimeZonePrivate *this_00;
  QTimeZonePrivate *pQVar2;

  this_00 = *(QTimeZonePrivate **)this;
  pQVar2 = *(QTimeZonePrivate **)param_1;
  if ((this_00 == (QTimeZonePrivate *)0x0) || (pQVar2 == (QTimeZonePrivate *)0x0)) {
    return this_00 != pQVar2;
  }
  bVar1 = QTimeZonePrivate::operator==(this_00,pQVar2);
  return (bool)(bVar1 ^ 1);
}
