// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x254b4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<resourcemanager::ITransportChannelCToS>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<resourcemanager::ITransportChannelCToS>::BpInterface(sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x14));
  resourcemanager::ITransportChannelCToS::ITransportChannelCToS((ITransportChannelCToS *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_00039384);
  *(undefined4 *)param_1 = 0x393a0;
  *(undefined4 *)(param_1 + 0x14) = 0x393ec;
  *(undefined4 *)(param_1 + 4) = 0x393bc;
  return param_1;
}
