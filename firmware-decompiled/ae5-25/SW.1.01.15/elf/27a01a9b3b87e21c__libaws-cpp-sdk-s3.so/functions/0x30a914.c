// 功能：析构 GetPublicAccessBlockRequest 对象。
// 名称：~GetPublicAccessBlockRequest
// 地址：0x30a914
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetPublicAccessBlockRequest::~GetPublicAccessBlockRequest() */

GetPublicAccessBlockRequest * __thiscall
Aws::S3::Model::GetPublicAccessBlockRequest::~GetPublicAccessBlockRequest
          (GetPublicAccessBlockRequest *this)

{
  ~GetPublicAccessBlockRequest(this);
  operator_delete(this);
  return this;
}
