// 功能：功能未能确认。
// 名称：SetSourceIfNotMatchETag
// 地址：0x2117e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfNotMatchETag(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfNotMatchETag
          (UploadPartCopyRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x110),param_1);
  this[0x128] = (UploadPartCopyRequest)0x1;
  return;
}
