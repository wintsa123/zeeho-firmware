// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::InitiateMultipartUploadResult>
// 地址：0x16ee84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InitiateMultipartUploadResult *
std::forward<AlibabaCloud::OSS::InitiateMultipartUploadResult>(type *param_1)

{
  InitiateMultipartUploadResult *pIVar1;

  pIVar1 = forward<AlibabaCloud::OSS::InitiateMultipartUploadResult>(param_1);
  return pIVar1;
}
