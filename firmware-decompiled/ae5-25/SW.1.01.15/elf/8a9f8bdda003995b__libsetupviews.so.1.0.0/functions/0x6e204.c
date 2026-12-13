// 功能：析构 SetupGPLVersion 对象。
// 名称：~SetupGPLVersion
// 地址：0x6e204
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGPLVersion::~SetupGPLVersion() */

SetupGPLVersion * __thiscall SetupGPLVersion::~SetupGPLVersion(SetupGPLVersion *this)

{
  *(undefined ***)this = &PTR__SetupGPLVersion_0018724c;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
