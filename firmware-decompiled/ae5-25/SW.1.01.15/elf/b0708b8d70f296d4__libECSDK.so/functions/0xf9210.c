// 功能：析构 AppMirror 对象。
// 名称：~AppMirror
// 地址：0xf9210
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AppMirror::~AppMirror() */

AppMirror * __thiscall CarbitECSDK::AppMirror::~AppMirror(AppMirror *this)

{
  ~AppMirror(this);
  operator_delete(this);
  return this;
}
