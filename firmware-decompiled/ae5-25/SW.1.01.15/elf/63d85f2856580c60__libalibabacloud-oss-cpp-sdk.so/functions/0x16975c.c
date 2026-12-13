// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::DeleteObjectTaggingResult>
// 地址：0x16975c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteObjectTaggingResult *
std::forward<AlibabaCloud::OSS::DeleteObjectTaggingResult>(type *param_1)

{
  DeleteObjectTaggingResult *pDVar1;

  pDVar1 = forward<AlibabaCloud::OSS::DeleteObjectTaggingResult>(param_1);
  return pDVar1;
}
