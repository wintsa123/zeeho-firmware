// 功能：功能未能确认；可见对 QTimeZonePrivate::id 的调用。
// 名称：id
// 地址：0x41514796
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::id() const */

void QTimeZone::id(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    QTimeZonePrivate::id();
  }
  return;
}
