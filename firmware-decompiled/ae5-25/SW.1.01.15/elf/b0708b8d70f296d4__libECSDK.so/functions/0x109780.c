// 功能：析构 C2PService 对象。
// 名称：~C2PService
// 地址：0x109780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::~C2PService() */

C2PService * __thiscall CarbitECSDK::C2PService::~C2PService(C2PService *this)

{
  *(undefined ***)(this + 0x24) = &PTR_onRecv_003223f4;
  *(undefined ***)this = &PTR__C2PService_003223c0;
  stop(this);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x88));
  if (*(C2PService **)(this + 0x40) != this + 0x48) {
    operator_delete(*(C2PService **)(this + 0x40));
  }
  PXCService::~PXCService((PXCService *)this);
  return this;
}
