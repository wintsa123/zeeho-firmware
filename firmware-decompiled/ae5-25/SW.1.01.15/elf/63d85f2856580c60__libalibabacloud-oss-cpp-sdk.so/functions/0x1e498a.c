// 功能：DeleteObjectsRequest：设置 EncodingType。
// 名称：setEncodingType
// 地址：0x1e498a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::setEncodingType(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::setEncodingType(DeleteObjectsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x78),param_1);
  return;
}
