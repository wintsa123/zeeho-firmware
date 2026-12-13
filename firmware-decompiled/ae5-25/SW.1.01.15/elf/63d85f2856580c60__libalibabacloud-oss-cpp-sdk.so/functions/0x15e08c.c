// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ListObjectVersionsResult>
// 地址：0x15e08c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListObjectVersionsResult * std::forward<AlibabaCloud::OSS::ListObjectVersionsResult>(type *param_1)

{
  ListObjectVersionsResult *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::ListObjectVersionsResult>(param_1);
  return pLVar1;
}
