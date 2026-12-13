// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a5f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECVehicleSpeed>::~Content() */

Content<ECSDKFrameWork::ECVehicleSpeed> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECVehicleSpeed>::~Content
          (Content<ECSDKFrameWork::ECVehicleSpeed> *this)

{
  operator_delete(this);
  return this;
}
