// 功能：构造 JSONInputFormat 对象。
// 名称：JSONInputFormat
// 地址：0x1f7e54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONInputFormat::JSONInputFormat(AlibabaCloud::OSS::JsonType) */

JSONInputFormat * __thiscall
AlibabaCloud::OSS::JSONInputFormat::JSONInputFormat(JSONInputFormat *this,undefined4 param_2)

{
  InputFormat::InputFormat((InputFormat *)this);
  *(undefined ***)this = &PTR_validate_002743d8;
  *(undefined4 *)(this + 0x38) = param_2;
  return this;
}
