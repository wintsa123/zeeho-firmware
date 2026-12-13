// 功能：构造 BpTransportChannelSToC 对象。
// 名称：BpTransportChannelSToC
// 地址：0x250b0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BpTransportChannelSToC::BpTransportChannelSToC(android::sp<android::IBinder>
   const&) */

BpTransportChannelSToC * __thiscall
resourcemanager::BpTransportChannelSToC::BpTransportChannelSToC
          (BpTransportChannelSToC *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<resourcemanager::ITransportChannelSToC>::BpInterface
            ((BpInterface<resourcemanager::ITransportChannelSToC> *)this,(sp *)&PTR_DAT_00038f74);
  *(undefined4 *)this = 0x38fac;
  *(undefined4 *)(this + 0x14) = 0x38ff8;
  *(undefined4 *)(this + 4) = 0x38fc8;
  return this;
}
