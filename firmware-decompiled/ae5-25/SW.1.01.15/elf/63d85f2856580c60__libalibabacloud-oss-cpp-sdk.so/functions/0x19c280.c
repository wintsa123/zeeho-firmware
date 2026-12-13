// 功能：析构 CompleteMultipartUploadResult 对象。
// 名称：~CompleteMultipartUploadResult
// 地址：0x19c280
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadResult::~CompleteMultipartUploadResult() */

CompleteMultipartUploadResult * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadResult::~CompleteMultipartUploadResult
          (CompleteMultipartUploadResult *this)

{
  *(undefined ***)this = &PTR__CompleteMultipartUploadResult_00272a9c;
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0xb8));
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
