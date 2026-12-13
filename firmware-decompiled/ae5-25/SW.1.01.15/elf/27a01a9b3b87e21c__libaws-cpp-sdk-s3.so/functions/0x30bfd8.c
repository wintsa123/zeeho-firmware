// 功能：析构 CreateMultipartUploadRequest 对象。
// 名称：~CreateMultipartUploadRequest
// 地址：0x30bfd8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest() */

CreateMultipartUploadRequest * __thiscall
Aws::S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest
          (CreateMultipartUploadRequest *this)

{
  ~CreateMultipartUploadRequest(this);
  operator_delete(this);
  return this;
}
