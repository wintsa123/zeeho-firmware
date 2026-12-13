// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::Part>
// 地址：0x16711c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::__addressof<AlibabaCloud::OSS::Part>(Part *param_1)

{
  Part *pPVar1;

  pPVar1 = __addressof<AlibabaCloud::OSS::Part>(param_1);
  return pPVar1;
}
