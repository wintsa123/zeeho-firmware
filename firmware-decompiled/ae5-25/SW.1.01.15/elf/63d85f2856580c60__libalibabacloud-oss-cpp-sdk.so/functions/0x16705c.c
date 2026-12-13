// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::ObjectVersionSummary>
// 地址：0x16705c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectVersionSummary *
std::__addressof<AlibabaCloud::OSS::ObjectVersionSummary>(ObjectVersionSummary *param_1)

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = __addressof<AlibabaCloud::OSS::ObjectVersionSummary>(param_1);
  return pOVar1;
}
