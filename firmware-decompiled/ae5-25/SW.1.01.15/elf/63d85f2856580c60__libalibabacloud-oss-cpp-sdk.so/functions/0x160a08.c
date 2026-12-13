// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketLoggingResult>
// 地址：0x160a08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketLoggingResult * std::forward<AlibabaCloud::OSS::GetBucketLoggingResult>(type *param_1)

{
  GetBucketLoggingResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketLoggingResult>(param_1);
  return pGVar1;
}
