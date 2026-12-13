// 功能：析构 GetBucketReplicationRequest 对象。
// 名称：~GetBucketReplicationRequest
// 地址：0x30b004
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketReplicationRequest::~GetBucketReplicationRequest() */

GetBucketReplicationRequest * __thiscall
Aws::S3::Model::GetBucketReplicationRequest::~GetBucketReplicationRequest
          (GetBucketReplicationRequest *this)

{
  ~GetBucketReplicationRequest(this);
  operator_delete(this);
  return this;
}
