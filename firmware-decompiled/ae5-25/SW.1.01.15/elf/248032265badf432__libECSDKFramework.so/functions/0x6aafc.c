// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x6aafc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::~Content() */

Content<ECSDKFrameWork::ECTouchEventData> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::~Content
          (Content<ECSDKFrameWork::ECTouchEventData> *this)

{
  *(undefined ***)this = &PTR__Content_000a27c8;
  if (*(Content<ECSDKFrameWork::ECTouchEventData> **)(this + 0xc) != this + 0x14) {
    operator_delete(*(Content<ECSDKFrameWork::ECTouchEventData> **)(this + 0xc));
  }
  operator_delete(this);
  return this;
}
