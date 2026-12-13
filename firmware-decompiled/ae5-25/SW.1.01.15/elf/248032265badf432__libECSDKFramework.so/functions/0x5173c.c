// 功能：析构 IECAudioRecorder 对象。
// 名称：~IECAudioRecorder
// 地址：0x5173c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAudioRecorder::~IECAudioRecorder() */

IECAudioRecorder * __thiscall
ECSDKFrameWork::IECAudioRecorder::~IECAudioRecorder(IECAudioRecorder *this)

{
  *(undefined **)this = &DAT_000a1c90;
  ecLog(0x10,2,&DAT_0007eac4,"[IECAudioRecorder]:~IECAudioRecorder");
  return this;
}
