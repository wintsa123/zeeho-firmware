// 功能：析构 P2CService 对象。
// 名称：~P2CService
// 地址：0x1165a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::~P2CService() */

P2CService * __thiscall CarbitECSDK::P2CService::~P2CService(P2CService *this)

{
  ~P2CService(this);
  operator_delete(this);
  return this;
}
