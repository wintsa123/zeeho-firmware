// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a5ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECDrivingStatus>::~Content() */

Content<ECSDKFrameWork::ECDrivingStatus> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECDrivingStatus>::~Content
          (Content<ECSDKFrameWork::ECDrivingStatus> *this)

{
  operator_delete(this);
  return this;
}
