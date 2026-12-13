// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::CopyObjectResult>
// 地址：0x16d7b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CopyObjectResult * std::forward<AlibabaCloud::OSS::CopyObjectResult>(type *param_1)

{
  CopyObjectResult *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::CopyObjectResult>(param_1);
  return pCVar1;
}
