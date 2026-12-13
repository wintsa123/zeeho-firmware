// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a588
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECGyroscopeStatus>::~Content() */

Content<ECSDKFrameWork::ECGyroscopeStatus> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECGyroscopeStatus>::~Content
          (Content<ECSDKFrameWork::ECGyroscopeStatus> *this)

{
  operator_delete(this);
  return this;
}
