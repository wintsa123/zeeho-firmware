// 功能：析构 AbortMultipartUploadRequest 对象。
// 名称：~AbortMultipartUploadRequest
// 地址：0x30c388
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortMultipartUploadRequest::~AbortMultipartUploadRequest() */

AbortMultipartUploadRequest * __thiscall
Aws::S3::Model::AbortMultipartUploadRequest::~AbortMultipartUploadRequest
          (AbortMultipartUploadRequest *this)

{
  ~AbortMultipartUploadRequest(this);
  operator_delete(this);
  return this;
}
