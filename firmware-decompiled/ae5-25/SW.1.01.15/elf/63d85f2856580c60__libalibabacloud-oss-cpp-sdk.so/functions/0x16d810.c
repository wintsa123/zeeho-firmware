// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketQosInfoResult>
// 地址：0x16d810
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketQosInfoResult * std::forward<AlibabaCloud::OSS::GetBucketQosInfoResult>(type *param_1)

{
  GetBucketQosInfoResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketQosInfoResult>(param_1);
  return pGVar1;
}
