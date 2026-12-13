// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::Error>
// 地址：0x16da98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Error * std::forward<AlibabaCloud::OSS::Error>(type *param_1)

{
  Error *pEVar1;

  pEVar1 = forward<AlibabaCloud::OSS::Error>(param_1);
  return pEVar1;
}
