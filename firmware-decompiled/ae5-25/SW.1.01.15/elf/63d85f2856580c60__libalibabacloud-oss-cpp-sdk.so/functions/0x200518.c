// 功能：实现 uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersio…：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
// 地址：0x200518
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectVersionSummary*
   std::uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary const*,
   AlibabaCloud::OSS::ObjectVersionSummary*>(AlibabaCloud::OSS::ObjectVersionSummary const*,
   AlibabaCloud::OSS::ObjectVersionSummary const*, AlibabaCloud::OSS::ObjectVersionSummary*) */

ObjectVersionSummary *
std::
uninitialized_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
          (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,ObjectVersionSummary *param_3
          )

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = __uninitialized_copy<false>::
           __uninit_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
