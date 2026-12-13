// 功能：析构 IECOTAManagerListener 对象。
// 名称：~IECOTAManagerListener
// 地址：0x645d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECOTAManagerListener::~IECOTAManagerListener() */

IECOTAManagerListener * __thiscall
ECSDKFrameWork::IECOTAManagerListener::~IECOTAManagerListener(IECOTAManagerListener *this)

{
  ~IECOTAManagerListener(this);
  operator_delete(this);
  return this;
}
