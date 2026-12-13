// 功能：析构 IECAPPManagerListener 对象。
// 名称：~IECAPPManagerListener
// 地址：0x4be80
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAPPManagerListener::~IECAPPManagerListener() */

IECAPPManagerListener * __thiscall
ECSDKFrameWork::IECAPPManagerListener::~IECAPPManagerListener(IECAPPManagerListener *this)

{
  ~IECAPPManagerListener(this);
  operator_delete(this);
  return this;
}
