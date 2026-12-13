// 功能：构造 ECCallback 对象。
// 名称：ECCallback
// 地址：0x438f8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::ECCallback(ECSDKFrameWork::ECSDKFrameworkImpl*) */

void __thiscall ECSDKFrameWork::ECCallback::ECCallback(ECCallback *this,ECSDKFrameworkImpl *param_1)

{
  *(ECSDKFrameworkImpl **)(this + 4) = param_1;
  *(ECCallback **)(this + 8) = this + 0x10;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (ECCallback)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__ECCallback_000a17fc;
  return;
}
