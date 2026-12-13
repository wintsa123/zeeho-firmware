// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ListBucketsResult>
// 地址：0x1635dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListBucketsResult * std::forward<AlibabaCloud::OSS::ListBucketsResult>(type *param_1)

{
  ListBucketsResult *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::ListBucketsResult>(param_1);
  return pLVar1;
}
