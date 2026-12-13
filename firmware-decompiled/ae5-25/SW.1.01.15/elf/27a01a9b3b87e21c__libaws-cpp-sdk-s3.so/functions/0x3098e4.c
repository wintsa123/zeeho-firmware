// 功能：析构 PutBucketWebsiteRequest 对象。
// 名称：~PutBucketWebsiteRequest
// 地址：0x3098e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketWebsiteRequest::~PutBucketWebsiteRequest() */

PutBucketWebsiteRequest * __thiscall
Aws::S3::Model::PutBucketWebsiteRequest::~PutBucketWebsiteRequest(PutBucketWebsiteRequest *this)

{
  ~PutBucketWebsiteRequest(this);
  operator_delete(this);
  return this;
}
