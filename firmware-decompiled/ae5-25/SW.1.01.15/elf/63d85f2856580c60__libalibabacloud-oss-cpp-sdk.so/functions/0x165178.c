// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetSymlinkResult>
// 地址：0x165178
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetSymlinkResult * std::forward<AlibabaCloud::OSS::GetSymlinkResult>(type *param_1)

{
  GetSymlinkResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetSymlinkResult>(param_1);
  return pGVar1;
}
