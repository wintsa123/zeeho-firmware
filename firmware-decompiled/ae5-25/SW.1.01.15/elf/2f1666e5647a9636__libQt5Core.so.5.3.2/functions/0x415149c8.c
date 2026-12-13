// 功能：功能未能确认；可见对 QTimeZonePrivate::windowsIdToDefaultIanaId 的调用。
// 名称：windowsIdToDefaultIanaId
// 地址：0x415149c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::windowsIdToDefaultIanaId(QByteArray const&, QLocale::Country) */

undefined4 QTimeZone::windowsIdToDefaultIanaId(undefined4 param_1)

{
  QTimeZonePrivate::windowsIdToDefaultIanaId();
  return param_1;
}
