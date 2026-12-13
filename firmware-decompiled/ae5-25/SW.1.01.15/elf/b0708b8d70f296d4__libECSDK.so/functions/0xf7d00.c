// 功能：析构 RVMirror 对象。
// 名称：~RVMirror
// 地址：0xf7d00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::~RVMirror() */

RVMirror * __thiscall CarbitECSDK::RVMirror::~RVMirror(RVMirror *this)

{
  ~RVMirror(this);
  operator_delete(this);
  return this;
}
