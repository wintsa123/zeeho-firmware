// 功能：实现 __uninitialized_copy_a<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVe…：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary>
// 地址：0x2003a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectVersionSummary*
   std::__uninitialized_copy_a<AlibabaCloud::OSS::ObjectVersionSummary const*,
   AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary>(AlibabaCloud::OSS::ObjectVersionSummary const*,
   AlibabaCloud::OSS::ObjectVersionSummary const*, AlibabaCloud::OSS::ObjectVersionSummary*,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>&) */

ObjectVersionSummary *
std::
__uninitialized_copy_a<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary>
          (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,ObjectVersionSummary *param_3
          ,allocator *param_4)

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
