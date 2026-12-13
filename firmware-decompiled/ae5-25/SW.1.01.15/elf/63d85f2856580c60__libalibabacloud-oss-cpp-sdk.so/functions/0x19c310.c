// 功能：析构 InitiateMultipartUploadResult 对象。
// 名称：~InitiateMultipartUploadResult
// 地址：0x19c310
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadResult::~InitiateMultipartUploadResult() */

InitiateMultipartUploadResult * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadResult::~InitiateMultipartUploadResult
          (InitiateMultipartUploadResult *this)

{
  *(undefined ***)this = &PTR__InitiateMultipartUploadResult_00272aac;
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
