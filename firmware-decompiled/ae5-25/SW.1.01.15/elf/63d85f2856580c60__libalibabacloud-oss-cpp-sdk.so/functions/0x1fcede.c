// 功能：ListMultipartUploadsRequest：设置 EncodingType。
// 名称：setEncodingType
// 地址：0x1fcede
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::setEncodingType(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::setEncodingType
          (ListMultipartUploadsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xe4),param_1);
  this[0xfc] = (ListMultipartUploadsRequest)0x1;
  return;
}
