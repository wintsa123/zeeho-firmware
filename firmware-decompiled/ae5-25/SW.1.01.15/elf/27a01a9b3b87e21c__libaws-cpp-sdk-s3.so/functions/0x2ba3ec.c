// 功能：析构 PutObjectTaggingResult 对象。
// 名称：~PutObjectTaggingResult
// 地址：0x2ba3ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectTaggingResult::~PutObjectTaggingResult() */

PutObjectTaggingResult * __thiscall
Aws::S3::Model::PutObjectTaggingResult::~PutObjectTaggingResult(PutObjectTaggingResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
