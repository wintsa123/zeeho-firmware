// 功能：析构 PXCService 对象。
// 名称：~PXCService
// 地址：0x117668
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::~PXCService() */

PXCService * __thiscall CarbitECSDK::PXCService::~PXCService(PXCService *this)

{
  *(undefined **)this = &DAT_00322590;
  *(undefined ***)(this + 0x24) = &PTR_onRecv_003225c4;
  ABuffer::~ABuffer((ABuffer *)(this + 0x34));
  ABuffer::~ABuffer((ABuffer *)(this + 0x28));
  Service::~Service((Service *)this);
  return this;
}
