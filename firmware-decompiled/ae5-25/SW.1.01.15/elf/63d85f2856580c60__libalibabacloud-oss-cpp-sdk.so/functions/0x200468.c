// 功能：实现 __uninitialized_copy_a<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMar…：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
// 地址：0x200468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeleteMarkerSummary*
   std::__uninitialized_copy_a<AlibabaCloud::OSS::DeleteMarkerSummary const*,
   AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary>(AlibabaCloud::OSS::DeleteMarkerSummary const*,
   AlibabaCloud::OSS::DeleteMarkerSummary const*, AlibabaCloud::OSS::DeleteMarkerSummary*,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>&) */

DeleteMarkerSummary *
std::
__uninitialized_copy_a<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
          (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3,
          allocator *param_4)

{
  DeleteMarkerSummary *pDVar1;

  pDVar1 = uninitialized_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
                     (param_1,param_2,param_3);
  return pDVar1;
}
