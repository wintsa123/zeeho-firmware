// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x4a4ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::__cxx11::string >::~Content() */

Content<std::__cxx11::string> * __thiscall
ECVariant::Content<std::__cxx11::string>::~Content(Content<std::__cxx11::string> *this)

{
  *(undefined ***)this = &PTR__Content_000a17d8;
  if (*(Content<std::__cxx11::string> **)(this + 4) != this + 0xc) {
    operator_delete(*(Content<std::__cxx11::string> **)(this + 4));
  }
  operator_delete(this);
  return this;
}
