// 功能：ListPartsRequest：设置 EncodingType。
// 名称：setEncodingType
// 地址：0x202f2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsRequest::setEncodingType(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListPartsRequest::setEncodingType(ListPartsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xb8),param_1);
  this[0xd0] = (ListPartsRequest)0x1;
  return;
}
