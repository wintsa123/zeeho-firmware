// 功能：析构 ECCallback 对象。
// 名称：~ECCallback
// 地址：0x43008
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::~ECCallback() */

ECCallback * __thiscall ECSDKFrameWork::ECCallback::~ECCallback(ECCallback *this)

{
  *(undefined ***)this = &PTR__ECCallback_000a17fc;
  if (*(ECCallback **)(this + 8) != this + 0x10) {
    operator_delete(*(ECCallback **)(this + 8));
  }
  CarbitECSDK::IECCallback::~IECCallback((IECCallback *)this);
  return this;
}
