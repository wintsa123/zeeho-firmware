// 功能：QTimeZonePrivate：判断是否为 DaylightTime。
// 名称：isDaylightTime
// 地址：0x415160b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::isDaylightTime(long long) const */

ulonglong QTimeZonePrivate::isDaylightTime(longlong param_1)

{
  return param_1 & 0xffffffff00000000;
}
