// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
// 地址：0x15d2ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectSummary *
std::
__uninitialized_copy_a<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
          (ObjectSummary *param_1,ObjectSummary *param_2,ObjectSummary *param_3,allocator *param_4)

{
  ObjectSummary *pOVar1;

  pOVar1 = __uninitialized_copy_a<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
