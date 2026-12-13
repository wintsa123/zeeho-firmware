// 功能：BnBlueTooth：读取 BTPhoneHistoryRecordIndex。
// 名称：getBTPhoneHistoryRecordIndex
// 地址：0x4a908
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex() */

undefined4 spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex(void)

{
  return pstPhoneHistoryRecordindex;
}
