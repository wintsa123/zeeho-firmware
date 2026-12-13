// 功能：析构 DeletePublicAccessBlockRequest 对象。
// 名称：~DeletePublicAccessBlockRequest
// 地址：0x30b728
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletePublicAccessBlockRequest::~DeletePublicAccessBlockRequest() */

DeletePublicAccessBlockRequest * __thiscall
Aws::S3::Model::DeletePublicAccessBlockRequest::~DeletePublicAccessBlockRequest
          (DeletePublicAccessBlockRequest *this)

{
  ~DeletePublicAccessBlockRequest(this);
  operator_delete(this);
  return this;
}
