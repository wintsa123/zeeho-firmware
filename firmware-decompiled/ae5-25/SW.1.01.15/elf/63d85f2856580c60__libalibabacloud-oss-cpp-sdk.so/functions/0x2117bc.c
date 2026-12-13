// 功能：功能未能确认。
// 名称：SetSourceIfMatchETag
// 地址：0x2117bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfMatchETag(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfMatchETag
          (UploadPartCopyRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xf4),param_1);
  this[0x10c] = (UploadPartCopyRequest)0x1;
  return;
}
