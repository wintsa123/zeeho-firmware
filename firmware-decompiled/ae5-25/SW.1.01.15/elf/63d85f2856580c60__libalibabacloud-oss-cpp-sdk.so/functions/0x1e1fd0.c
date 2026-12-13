// 功能：DeleteObjectVersionsRequest：设置 EncodingType。
// 名称：setEncodingType
// 地址：0x1e1fd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::setEncodingType(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::setEncodingType
          (DeleteObjectVersionsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x78),param_1);
  return;
}
