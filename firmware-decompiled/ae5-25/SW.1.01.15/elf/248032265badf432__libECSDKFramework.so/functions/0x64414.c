// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x64414
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECMirrorConfig>::~Content() */

Content<ECSDKFrameWork::ECMirrorConfig> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECMirrorConfig>::~Content
          (Content<ECSDKFrameWork::ECMirrorConfig> *this)

{
  *(undefined ***)this = &PTR__Content_000a2418;
  if (*(Content<ECSDKFrameWork::ECMirrorConfig> **)(this + 0x4c) != this + 0x54) {
    operator_delete(*(Content<ECSDKFrameWork::ECMirrorConfig> **)(this + 0x4c));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x28));
  }
  operator_delete(this);
  return this;
}
