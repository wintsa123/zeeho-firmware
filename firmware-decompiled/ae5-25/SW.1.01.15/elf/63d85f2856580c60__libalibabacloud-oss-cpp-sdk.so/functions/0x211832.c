// 功能：实现 SetSourceIfUnModifiedSince：设置、写入或发送数据；调用 AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfUnModifiedSince，返回处理结果。
// 名称：SetSourceIfUnModifiedSince
// 地址：0x211832
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfUnModifiedSince(std::__cxx11::string const&)
    */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::SetSourceIfUnModifiedSince
          (UploadPartCopyRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x148),param_1);
  this[0x160] = (UploadPartCopyRequest)0x1;
  return;
}
