// 功能：构造 UploadPartCopyResult 对象。
// 名称：UploadPartCopyResult
// 地址：0x211ec8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult() */

UploadPartCopyResult * __thiscall
AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult(UploadPartCopyResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__UploadPartCopyResult_00272730;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  return this;
}
