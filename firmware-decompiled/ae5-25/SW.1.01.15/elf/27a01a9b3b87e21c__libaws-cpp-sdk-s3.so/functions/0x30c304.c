// 功能：析构 CompleteMultipartUploadRequest 对象。
// 名称：~CompleteMultipartUploadRequest
// 地址：0x30c304
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest() */

CompleteMultipartUploadRequest * __thiscall
Aws::S3::Model::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this)

{
  ~CompleteMultipartUploadRequest(this);
  operator_delete(this);
  return this;
}
