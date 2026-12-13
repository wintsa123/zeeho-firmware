// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a600
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECCompassBearing>::~Content() */

Content<ECSDKFrameWork::ECCompassBearing> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECCompassBearing>::~Content
          (Content<ECSDKFrameWork::ECCompassBearing> *this)

{
  operator_delete(this);
  return this;
}
