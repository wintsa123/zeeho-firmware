// 功能：功能未能确认；可见对 QTimeZonePrivate::windowsIdToIanaIds 的调用。
// 名称：windowsIdToIanaIds
// 地址：0x415149e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::windowsIdToIanaIds(QByteArray const&, QLocale::Country) */

undefined4 QTimeZone::windowsIdToIanaIds(undefined4 param_1)

{
  QTimeZonePrivate::windowsIdToIanaIds();
  return param_1;
}
