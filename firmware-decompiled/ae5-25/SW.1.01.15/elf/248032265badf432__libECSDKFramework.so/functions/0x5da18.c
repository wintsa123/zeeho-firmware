// 功能：析构 IECSDKListener 对象。
// 名称：~IECSDKListener
// 地址：0x5da18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECSDKListener::~IECSDKListener() */

IECSDKListener * __thiscall ECSDKFrameWork::IECSDKListener::~IECSDKListener(IECSDKListener *this)

{
  *(undefined **)this = &DAT_000a2258;
  ecLog(0x10,1,"DEBUG","[IECSDKListener]:~IECSDKListener");
  return this;
}
