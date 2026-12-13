// 功能：析构 GetBucketAclRequest 对象。
// 名称：~GetBucketAclRequest
// 地址：0x30b648
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAclRequest::~GetBucketAclRequest() */

GetBucketAclRequest * __thiscall
Aws::S3::Model::GetBucketAclRequest::~GetBucketAclRequest(GetBucketAclRequest *this)

{
  ~GetBucketAclRequest(this);
  operator_delete(this);
  return this;
}
