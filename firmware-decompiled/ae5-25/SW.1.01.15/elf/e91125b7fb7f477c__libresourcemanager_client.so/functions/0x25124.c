// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x25124
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<resourcemanager::ITransportChannelSToC>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<resourcemanager::ITransportChannelSToC>::BpInterface(sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x14));
  resourcemanager::ITransportChannelSToC::ITransportChannelSToC((ITransportChannelSToC *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_00038d90);
  *(undefined4 *)param_1 = 0x38dac;
  *(undefined4 *)(param_1 + 0x14) = 0x38df8;
  *(undefined4 *)(param_1 + 4) = 0x38dc8;
  return param_1;
}
