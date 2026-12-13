// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a630
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECDoorStatus>::~Content() */

Content<ECSDKFrameWork::ECDoorStatus> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECDoorStatus>::~Content
          (Content<ECSDKFrameWork::ECDoorStatus> *this)

{
  *(undefined ***)this = &PTR__Content_000a20b4;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  operator_delete(this);
  return this;
}
