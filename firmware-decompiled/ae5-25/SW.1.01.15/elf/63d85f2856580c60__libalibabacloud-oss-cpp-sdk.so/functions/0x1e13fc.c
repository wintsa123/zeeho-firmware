// 功能：构造 Tag 对象。
// 名称：Tag
// 地址：0x1e13fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tag::Tag(AlibabaCloud::OSS::Tag const&) */

Tag * __thiscall AlibabaCloud::OSS::Tag::Tag(Tag *this,Tag *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
