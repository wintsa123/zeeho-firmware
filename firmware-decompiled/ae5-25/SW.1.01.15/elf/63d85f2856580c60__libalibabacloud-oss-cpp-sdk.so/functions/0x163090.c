// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::DeleteObjectResult>
// 地址：0x163090
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteObjectResult * std::forward<AlibabaCloud::OSS::DeleteObjectResult>(type *param_1)

{
  DeleteObjectResult *pDVar1;

  pDVar1 = forward<AlibabaCloud::OSS::DeleteObjectResult>(param_1);
  return pDVar1;
}
