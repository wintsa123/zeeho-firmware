// 功能：析构 ECSDK 对象。
// 名称：~ECSDK
// 地址：0xebd88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDK::~ECSDK() */

ECSDK * __thiscall CarbitECSDK::ECSDK::~ECSDK(ECSDK *this)

{
  ~ECSDK(this);
  operator_delete(this);
  return this;
}
