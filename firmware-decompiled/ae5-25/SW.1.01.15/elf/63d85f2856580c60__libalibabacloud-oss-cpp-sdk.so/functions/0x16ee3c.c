// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::AppendObjectResult>
// 地址：0x16ee3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AppendObjectResult * std::forward<AlibabaCloud::OSS::AppendObjectResult>(type *param_1)

{
  AppendObjectResult *pAVar1;

  pAVar1 = forward<AlibabaCloud::OSS::AppendObjectResult>(param_1);
  return pAVar1;
}
