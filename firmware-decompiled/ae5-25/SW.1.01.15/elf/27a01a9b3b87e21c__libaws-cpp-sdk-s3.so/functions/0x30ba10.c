// 功能：析构 DeleteBucketRequest 对象。
// 名称：~DeleteBucketRequest
// 地址：0x30ba10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketRequest::~DeleteBucketRequest() */

DeleteBucketRequest * __thiscall
Aws::S3::Model::DeleteBucketRequest::~DeleteBucketRequest(DeleteBucketRequest *this)

{
  ~DeleteBucketRequest(this);
  operator_delete(this);
  return this;
}
