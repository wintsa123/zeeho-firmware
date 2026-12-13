// 功能：析构 GetBucketLocationRequest 对象。
// 名称：~GetBucketLocationRequest
// 地址：0x30b320
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLocationRequest::~GetBucketLocationRequest() */

GetBucketLocationRequest * __thiscall
Aws::S3::Model::GetBucketLocationRequest::~GetBucketLocationRequest(GetBucketLocationRequest *this)

{
  ~GetBucketLocationRequest(this);
  operator_delete(this);
  return this;
}
