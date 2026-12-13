// 功能：析构 UploadPartCopyResult 对象。
// 名称：~UploadPartCopyResult
// 地址：0x2ba55c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyResult::~UploadPartCopyResult() */

UploadPartCopyResult * __thiscall
Aws::S3::Model::UploadPartCopyResult::~UploadPartCopyResult(UploadPartCopyResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x114));
  std::__cxx11::string::~string((string *)(this + 0xf4));
  std::__cxx11::string::~string((string *)(this + 0xdc));
  std::__cxx11::string::~string((string *)(this + 0xc4));
  CopyPartResult::~CopyPartResult((CopyPartResult *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
