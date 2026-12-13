// 功能：析构 GetBucketLocationResult 对象。
// 名称：~GetBucketLocationResult
// 地址：0x2b8760
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLocationResult::~GetBucketLocationResult() */

GetBucketLocationResult * __thiscall
Aws::S3::Model::GetBucketLocationResult::~GetBucketLocationResult(GetBucketLocationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
