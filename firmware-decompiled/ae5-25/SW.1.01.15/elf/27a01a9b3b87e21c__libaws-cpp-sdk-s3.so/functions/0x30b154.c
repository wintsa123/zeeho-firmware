// 功能：析构 GetBucketOwnershipControlsRequest 对象。
// 名称：~GetBucketOwnershipControlsRequest
// 地址：0x30b154
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketOwnershipControlsRequest::~GetBucketOwnershipControlsRequest() */

GetBucketOwnershipControlsRequest * __thiscall
Aws::S3::Model::GetBucketOwnershipControlsRequest::~GetBucketOwnershipControlsRequest
          (GetBucketOwnershipControlsRequest *this)

{
  ~GetBucketOwnershipControlsRequest(this);
  operator_delete(this);
  return this;
}
