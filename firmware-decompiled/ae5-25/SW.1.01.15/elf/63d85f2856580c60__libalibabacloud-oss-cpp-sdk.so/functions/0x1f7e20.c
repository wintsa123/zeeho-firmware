// 功能：构造 JSONInputFormat 对象。
// 名称：JSONInputFormat
// 地址：0x1f7e20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONInputFormat::JSONInputFormat() */

JSONInputFormat * __thiscall
AlibabaCloud::OSS::JSONInputFormat::JSONInputFormat(JSONInputFormat *this)

{
  InputFormat::InputFormat((InputFormat *)this);
  *(undefined ***)this = &PTR_validate_002743d8;
  return this;
}
