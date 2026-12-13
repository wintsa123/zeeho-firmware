// 功能：析构 CreateMultipartUploadResult 对象。
// 名称：~CreateMultipartUploadResult
// 地址：0x2b821c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadResult::~CreateMultipartUploadResult() */

CreateMultipartUploadResult * __thiscall
Aws::S3::Model::CreateMultipartUploadResult::~CreateMultipartUploadResult
          (CreateMultipartUploadResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xe0));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa4));
  std::__cxx11::string::~string((string *)(this + 0x8c));
  std::__cxx11::string::~string((string *)(this + 0x74));
  std::__cxx11::string::~string((string *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x28));
  std::__cxx11::string::~string((string *)(this + 0x10));
  return this;
}
