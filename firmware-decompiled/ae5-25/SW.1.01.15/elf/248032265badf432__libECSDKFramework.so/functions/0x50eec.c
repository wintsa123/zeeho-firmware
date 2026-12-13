// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x50eec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::~Content() */

Content<ECSDKFrameWork::ECCarTTSText> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::~Content
          (Content<ECSDKFrameWork::ECCarTTSText> *this)

{
  *(undefined ***)this = &PTR__Content_000a1af4;
  if (*(Content<ECSDKFrameWork::ECCarTTSText> **)(this + 4) != this + 0xc) {
    operator_delete(*(Content<ECSDKFrameWork::ECCarTTSText> **)(this + 4));
  }
  operator_delete(this);
  return this;
}
