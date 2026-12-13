// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a5e8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<float>::~Content() */

Content<float> * __thiscall ECVariant::Content<float>::~Content(Content<float> *this)

{
  operator_delete(this);
  return this;
}
