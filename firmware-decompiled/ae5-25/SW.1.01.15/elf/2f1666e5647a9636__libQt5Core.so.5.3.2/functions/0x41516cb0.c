// 功能：功能未能确认；可见对 windowsIdToIanaIds 的调用。
// 名称：windowsIdToDefaultIanaId
// 地址：0x41516cb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::windowsIdToDefaultIanaId(QByteArray const&, QLocale::Country) */

undefined4 * QTimeZonePrivate::windowsIdToDefaultIanaId(undefined4 *param_1,int param_2)

{
  int local_14;

  local_14 = param_2;
  windowsIdToIanaIds((QTimeZonePrivate *)&local_14);
  if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) < 1) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    *param_1 = *(undefined4 *)(local_14 + *(int *)(local_14 + 8) * 4 + 0x10);
    FUN_414d5462();
  }
  FUN_415155e0((QTimeZonePrivate *)&local_14);
  return param_1;
}
