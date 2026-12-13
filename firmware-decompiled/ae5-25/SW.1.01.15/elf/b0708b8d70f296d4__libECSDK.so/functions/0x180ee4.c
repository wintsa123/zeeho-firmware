// 功能：析构 Base64 对象。
// 名称：~Base64
// 地址：0x180ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Base64::~Base64() */

Base64 * __thiscall CarbitECSDK::Base64::~Base64(Base64 *this)

{
  free(*(void **)this);
  return this;
}
