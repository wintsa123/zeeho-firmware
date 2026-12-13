// 功能：析构 GetObjectTaggingRequest 对象。
// 名称：~GetObjectTaggingRequest
// 地址：0x30aa14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTaggingRequest::~GetObjectTaggingRequest() */

GetObjectTaggingRequest * __thiscall
Aws::S3::Model::GetObjectTaggingRequest::~GetObjectTaggingRequest(GetObjectTaggingRequest *this)

{
  ~GetObjectTaggingRequest(this);
  operator_delete(this);
  return this;
}
