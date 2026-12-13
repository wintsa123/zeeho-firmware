// 功能：析构 CreateBucketResult 对象。
// 名称：~CreateBucketResult
// 地址：0x2b81ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketResult::~CreateBucketResult() */

CreateBucketResult * __thiscall
Aws::S3::Model::CreateBucketResult::~CreateBucketResult(CreateBucketResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
