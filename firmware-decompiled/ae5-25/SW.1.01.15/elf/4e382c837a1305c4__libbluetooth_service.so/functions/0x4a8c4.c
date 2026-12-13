// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：releaseBTPhoneHistoryRecordBuffer
// 地址：0x4a8c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer() */

void spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer(void)

{
  if (pstPhoneHistoryRecordBuffer != (void *)0x0) {
    operator_delete__(pstPhoneHistoryRecordBuffer);
    pstPhoneHistoryRecordBuffer = (void *)0x0;
    pstPhoneHistoryRecordindex = 0;
  }
  return;
}
