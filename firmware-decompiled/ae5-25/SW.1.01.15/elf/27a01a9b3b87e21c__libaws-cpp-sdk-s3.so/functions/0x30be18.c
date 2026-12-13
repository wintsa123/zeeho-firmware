// 功能：析构 DeleteBucketCorsRequest 对象。
// 名称：~DeleteBucketCorsRequest
// 地址：0x30be18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketCorsRequest::~DeleteBucketCorsRequest() */

DeleteBucketCorsRequest * __thiscall
Aws::S3::Model::DeleteBucketCorsRequest::~DeleteBucketCorsRequest(DeleteBucketCorsRequest *this)

{
  ~DeleteBucketCorsRequest(this);
  operator_delete(this);
  return this;
}
