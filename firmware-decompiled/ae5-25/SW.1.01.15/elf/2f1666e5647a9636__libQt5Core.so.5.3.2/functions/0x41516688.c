// 功能：功能未能确认；可见对 QDateTime::QDateTime、QDateTime 的调用。
// 名称：invalidOffsetData
// 地址：0x41516688
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::invalidOffsetData() */

void QTimeZonePrivate::invalidOffsetData(void)

{
  undefined4 *in_r0;
  QDateTime aQStack_14 [4];

  *in_r0 = QArrayData::shared_null;
  QDateTime::QDateTime((QDateTime *)(in_r0 + 1));
  QDateTime::QDateTime(aQStack_14);
  QDateTime::operator=((QDateTime *)(in_r0 + 1),aQStack_14);
  QDateTime::~QDateTime(aQStack_14);
  in_r0[2] = 0x80000000;
  in_r0[3] = 0x80000000;
  in_r0[4] = 0x80000000;
  return;
}
