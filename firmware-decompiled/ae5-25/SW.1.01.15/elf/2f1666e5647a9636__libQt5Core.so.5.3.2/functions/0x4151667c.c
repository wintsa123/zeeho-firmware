// 功能：功能未能确认；可见对 invalidData 的调用。
// 名称：nextTransition
// 地址：0x4151667c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::nextTransition(long long) const */

QTimeZonePrivate * QTimeZonePrivate::nextTransition(longlong param_1)

{
  invalidData((QTimeZonePrivate *)param_1);
  return (QTimeZonePrivate *)param_1;
}
