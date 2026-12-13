// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::DeleteObjectVersionsResult>
// 地址：0x1603c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteObjectVersionsResult *
std::forward<AlibabaCloud::OSS::DeleteObjectVersionsResult>(type *param_1)

{
  DeleteObjectVersionsResult *pDVar1;

  pDVar1 = forward<AlibabaCloud::OSS::DeleteObjectVersionsResult>(param_1);
  return pDVar1;
}
