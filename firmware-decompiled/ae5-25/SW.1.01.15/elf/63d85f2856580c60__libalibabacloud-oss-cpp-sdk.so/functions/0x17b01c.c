// 功能：ListObjectsRequest：设置 Prefix。
// 名称：setPrefix
// 地址：0x17b01c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsRequest::setPrefix(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListObjectsRequest::setPrefix(ListObjectsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xb4),param_1);
  this[0xcc] = (ListObjectsRequest)0x1;
  return;
}
