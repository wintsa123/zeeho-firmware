// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketInfoResult>
// 地址：0x15f0e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketInfoResult * std::forward<AlibabaCloud::OSS::GetBucketInfoResult>(type *param_1)

{
  GetBucketInfoResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketInfoResult>(param_1);
  return pGVar1;
}
