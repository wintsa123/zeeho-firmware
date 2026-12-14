// 功能：实现 windowsIdToIanaIds：处理相关业务逻辑；调用 QTimeZone::windowsIdToIanaIds、QTimeZonePrivate::windowsIdToIanaIds，返回处理结果。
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
