// 功能：析构 Tag 对象。
// 名称：~Tag
// 地址：0x180912
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tag::~Tag() */

Tag * __thiscall AlibabaCloud::OSS::Tag::~Tag(Tag *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
