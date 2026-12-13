// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
// 地址：0x16e878
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectVersionSummary *
std::
uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
          (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,ObjectVersionSummary *param_3
          )

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
