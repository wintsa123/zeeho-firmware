// 功能：ChannelUnit：比较两个值是否相等。
// 名称：operator==
// 地址：0x4e3de
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::TEMPNAMEPLACEHOLDERVALUE(android::sp<spbt::IBlueToothDataReceiver>) */

bool __thiscall spbt::ChannelUnit::operator==(ChannelUnit *this,ChannelUnit *param_2)

{
  bool bVar1;
  ChannelUnit *local_18;
  ChannelUnit *pCStack_14;

  local_18 = this;
  pCStack_14 = param_2;
  android::IInterface::asBinder();
  android::IInterface::asBinder();
  bVar1 = local_18 == pCStack_14;
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&pCStack_14);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_18);
  return bVar1;
}
