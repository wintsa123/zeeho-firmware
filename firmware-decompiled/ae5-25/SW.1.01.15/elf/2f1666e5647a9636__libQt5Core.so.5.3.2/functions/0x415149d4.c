// 功能：功能未能确认；可见对 QTimeZonePrivate::windowsIdToIanaIds 的调用。
// 名称：windowsIdToIanaIds
// 地址：0x415149d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::windowsIdToIanaIds(QByteArray const&) */

QByteArray * QTimeZone::windowsIdToIanaIds(QByteArray *param_1)

{
  QTimeZonePrivate::windowsIdToIanaIds(param_1);
  return param_1;
}
