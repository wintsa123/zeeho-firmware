// 功能：析构 PutBucketAclRequest 对象。
// 名称：~PutBucketAclRequest
// 地址：0x30a164
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAclRequest::~PutBucketAclRequest() */

PutBucketAclRequest * __thiscall
Aws::S3::Model::PutBucketAclRequest::~PutBucketAclRequest(PutBucketAclRequest *this)

{
  ~PutBucketAclRequest(this);
  operator_delete(this);
  return this;
}
