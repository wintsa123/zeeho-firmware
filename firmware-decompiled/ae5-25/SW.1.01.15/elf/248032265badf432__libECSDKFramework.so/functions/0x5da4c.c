// 功能：析构 IECSDKListener 对象。
// 名称：~IECSDKListener
// 地址：0x5da4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECSDKListener::~IECSDKListener() */

IECSDKListener * __thiscall ECSDKFrameWork::IECSDKListener::~IECSDKListener(IECSDKListener *this)

{
  ~IECSDKListener(this);
  operator_delete(this);
  return this;
}
