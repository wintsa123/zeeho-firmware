// 功能：析构 CompleteMultipartUploadRequest 对象。
// 名称：~CompleteMultipartUploadRequest
// 地址：0x1dd830
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest() */

CompleteMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this)

{
  ~CompleteMultipartUploadRequest(this);
  operator_delete(this);
  return this;
}
