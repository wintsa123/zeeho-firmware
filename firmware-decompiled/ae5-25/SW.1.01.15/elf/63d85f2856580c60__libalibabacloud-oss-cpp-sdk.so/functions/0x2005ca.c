// 功能：功能未能确认。
// 名称：uninitialized_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
// 地址：0x2005ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeleteMarkerSummary*
   std::uninitialized_copy<AlibabaCloud::OSS::DeleteMarkerSummary const*,
   AlibabaCloud::OSS::DeleteMarkerSummary*>(AlibabaCloud::OSS::DeleteMarkerSummary const*,
   AlibabaCloud::OSS::DeleteMarkerSummary const*, AlibabaCloud::OSS::DeleteMarkerSummary*) */

DeleteMarkerSummary *
std::
uninitialized_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
          (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3)

{
  DeleteMarkerSummary *pDVar1;

  pDVar1 = __uninitialized_copy<false>::
           __uninit_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
                     (param_1,param_2,param_3);
  return pDVar1;
}
