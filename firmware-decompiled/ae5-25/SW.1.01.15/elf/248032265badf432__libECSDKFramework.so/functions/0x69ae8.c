// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x69ae8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECQrCodeBmpParam>::~Content() */

Content<ECSDKFrameWork::ECQrCodeBmpParam> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECQrCodeBmpParam>::~Content
          (Content<ECSDKFrameWork::ECQrCodeBmpParam> *this)

{
  operator_delete(this);
  return this;
}
