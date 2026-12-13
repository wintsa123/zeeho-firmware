// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::UploadPartCopyResult>
// 地址：0x167fb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UploadPartCopyResult * std::forward<AlibabaCloud::OSS::UploadPartCopyResult>(type *param_1)

{
  UploadPartCopyResult *pUVar1;

  pUVar1 = forward<AlibabaCloud::OSS::UploadPartCopyResult>(param_1);
  return pUVar1;
}
