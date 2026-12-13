// 功能：析构 DeleteBucketReplicationRequest 对象。
// 名称：~DeleteBucketReplicationRequest
// 地址：0x30ba80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketReplicationRequest::~DeleteBucketReplicationRequest() */

DeleteBucketReplicationRequest * __thiscall
Aws::S3::Model::DeleteBucketReplicationRequest::~DeleteBucketReplicationRequest
          (DeleteBucketReplicationRequest *this)

{
  ~DeleteBucketReplicationRequest(this);
  operator_delete(this);
  return this;
}
