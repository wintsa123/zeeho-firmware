// 功能：InitiateMultipartUploadRequest：设置 Sequential。
// 名称：setSequential
// 地址：0x1f6678
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::setSequential(bool) */

void __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::setSequential
          (InitiateMultipartUploadRequest *this,bool param_1)

{
  this[0xd9] = (InitiateMultipartUploadRequest)param_1;
  return;
}
