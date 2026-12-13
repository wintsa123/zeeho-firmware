// 功能：析构 ECSDKFrameContext 对象。
// 名称：~ECSDKFrameContext
// 地址：0x5d63c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext() */

ECSDKFrameContext * __thiscall
ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext(ECSDKFrameContext *this)

{
  ~ECSDKFrameContext(this);
  operator_delete(this);
  return this;
}
