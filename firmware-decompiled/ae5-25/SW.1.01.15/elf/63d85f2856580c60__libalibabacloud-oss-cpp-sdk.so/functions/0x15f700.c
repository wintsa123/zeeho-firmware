// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::VoidResult>
// 地址：0x15f700
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VoidResult * std::forward<AlibabaCloud::OSS::VoidResult>(type *param_1)

{
  VoidResult *pVVar1;

  pVVar1 = forward<AlibabaCloud::OSS::VoidResult>(param_1);
  return pVVar1;
}
