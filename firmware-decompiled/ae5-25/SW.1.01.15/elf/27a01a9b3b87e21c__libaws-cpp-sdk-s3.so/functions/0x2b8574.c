// 功能：析构 GetBucketCorsResult 对象。
// 名称：~GetBucketCorsResult
// 地址：0x2b8574
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketCorsResult::~GetBucketCorsResult() */

GetBucketCorsResult * __thiscall
Aws::S3::Model::GetBucketCorsResult::~GetBucketCorsResult(GetBucketCorsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xc));
  std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::~vector
            ((vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this);
  return this;
}
