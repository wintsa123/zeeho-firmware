// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>
// 地址：0x164230
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectVersionSummary * std::forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>(type *param_1)

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>(param_1);
  return pOVar1;
}
