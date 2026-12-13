// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ListObjectsResult>
// 地址：0x163dec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListObjectsResult * std::forward<AlibabaCloud::OSS::ListObjectsResult>(type *param_1)

{
  ListObjectsResult *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::ListObjectsResult>(param_1);
  return pLVar1;
}
