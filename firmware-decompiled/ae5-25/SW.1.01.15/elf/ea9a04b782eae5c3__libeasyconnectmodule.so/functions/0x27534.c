// 功能：析构 ECAudioRecoder 对象。
// 名称：~ECAudioRecoder
// 地址：0x27534
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioRecoder::~ECAudioRecoder() */

ECAudioRecoder * __thiscall ECAudioRecoder::~ECAudioRecoder(ECAudioRecoder *this)

{
  *(undefined ***)this = &PTR__ECAudioRecoder_0004884c;
  ECSDKFrameWork::IECAudioRecorder::~IECAudioRecorder((IECAudioRecorder *)this);
  return this;
}
