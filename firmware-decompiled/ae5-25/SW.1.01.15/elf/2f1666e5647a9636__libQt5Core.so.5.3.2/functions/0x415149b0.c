// 功能：实现 ianaIdToWindowsId：处理相关业务逻辑；调用 QTimeZone::ianaIdToWindowsId、QTimeZonePrivate::ianaIdToWindowsId，返回处理结果。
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
