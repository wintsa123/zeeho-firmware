// 功能：功能未能确认；可见对 QTimeZonePrivate::windowsIdToDefaultIanaId 的调用。
// 名称：windowsIdToDefaultIanaId
// 地址：0x415149bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::windowsIdToDefaultIanaId(QByteArray const&) */

QByteArray * QTimeZone::windowsIdToDefaultIanaId(QByteArray *param_1)

{
  QTimeZonePrivate::windowsIdToDefaultIanaId(param_1);
  return param_1;
}
