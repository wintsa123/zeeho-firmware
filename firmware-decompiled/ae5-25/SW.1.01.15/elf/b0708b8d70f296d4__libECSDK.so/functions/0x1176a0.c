// 功能：析构 PXCService 对象。
// 名称：~PXCService
// 地址：0x1176a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::~PXCService() */

PXCService * __thiscall CarbitECSDK::PXCService::~PXCService(PXCService *this)

{
  ~PXCService(this);
  operator_delete(this);
  return this;
}
