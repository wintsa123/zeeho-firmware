// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetObjectAclResult>
// 地址：0x15bbd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetObjectAclResult * std::forward<AlibabaCloud::OSS::GetObjectAclResult>(type *param_1)

{
  GetObjectAclResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetObjectAclResult>(param_1);
  return pGVar1;
}
