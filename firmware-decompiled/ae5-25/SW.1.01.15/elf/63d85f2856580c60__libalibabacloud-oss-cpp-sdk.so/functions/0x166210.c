// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketStatResult>
// 地址：0x166210
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketStatResult * std::forward<AlibabaCloud::OSS::GetBucketStatResult>(type *param_1)

{
  GetBucketStatResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketStatResult>(param_1);
  return pGVar1;
}
