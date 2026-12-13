// 功能：析构 CtrlService 对象。
// 名称：~CtrlService
// 地址：0xfaa1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::~CtrlService() */

CtrlService * __thiscall CarbitECSDK::CtrlService::~CtrlService(CtrlService *this)

{
  ~CtrlService(this);
  operator_delete(this);
  return this;
}
