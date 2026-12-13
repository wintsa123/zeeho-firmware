// 功能：构造 CompleteMultipartUploadResult 对象。
// 名称：CompleteMultipartUploadResult
// 地址：0x1dd87c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult() */

CompleteMultipartUploadResult * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult
          (CompleteMultipartUploadResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__CompleteMultipartUploadResult_00272a9c;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98));
  *(undefined8 *)(this + 0xb0) = 0;
  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)(this + 0xb8));
  return this;
}
