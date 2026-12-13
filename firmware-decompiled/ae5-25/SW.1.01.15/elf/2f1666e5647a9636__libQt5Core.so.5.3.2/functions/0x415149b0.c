// 功能：功能未能确认；可见对 QTimeZonePrivate::ianaIdToWindowsId 的调用。
// 名称：ianaIdToWindowsId
// 地址：0x415149b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::ianaIdToWindowsId(QByteArray const&) */

QByteArray * QTimeZone::ianaIdToWindowsId(QByteArray *param_1)

{
  QTimeZonePrivate::ianaIdToWindowsId(param_1);
  return param_1;
}
