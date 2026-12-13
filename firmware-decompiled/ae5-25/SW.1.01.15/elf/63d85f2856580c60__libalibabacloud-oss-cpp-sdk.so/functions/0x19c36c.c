// 功能：析构 InitiateMultipartUploadResult 对象。
// 名称：~InitiateMultipartUploadResult
// 地址：0x19c36c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadResult::~InitiateMultipartUploadResult() */

InitiateMultipartUploadResult * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadResult::~InitiateMultipartUploadResult
          (InitiateMultipartUploadResult *this)

{
  ~InitiateMultipartUploadResult(this);
  operator_delete(this);
  return this;
}
