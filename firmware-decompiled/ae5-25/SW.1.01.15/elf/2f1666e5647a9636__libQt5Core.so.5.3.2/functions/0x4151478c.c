// 功能：功能未能确认；可见对 QTimeZonePrivate::isValid 的调用。
// 名称：isValid
// 地址：0x4151478c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::isValid() const */

void __thiscall QTimeZone::isValid(QTimeZone *this)

{
  if (*(QTimeZonePrivate **)this == (QTimeZonePrivate *)0x0) {
    return;
  }
  QTimeZonePrivate::isValid(*(QTimeZonePrivate **)this);
  return;
}
