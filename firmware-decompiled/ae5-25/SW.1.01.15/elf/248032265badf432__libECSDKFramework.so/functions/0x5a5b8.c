// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a5b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECEnvironmentStatus>::~Content() */

Content<ECSDKFrameWork::ECEnvironmentStatus> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECEnvironmentStatus>::~Content
          (Content<ECSDKFrameWork::ECEnvironmentStatus> *this)

{
  operator_delete(this);
  return this;
}
