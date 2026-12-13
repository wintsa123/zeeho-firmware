// 功能：构造 UploadPartCopyResult 对象。
// 名称：UploadPartCopyResult
// 地址：0x17d4e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult(AlibabaCloud::OSS::UploadPartCopyResult&&)
    */

UploadPartCopyResult * __thiscall
AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult
          (UploadPartCopyResult *this,UploadPartCopyResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__UploadPartCopyResult_00272730;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  return this;
}
