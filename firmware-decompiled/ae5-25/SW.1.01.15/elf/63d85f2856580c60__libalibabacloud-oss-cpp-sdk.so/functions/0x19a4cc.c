// 功能：功能未能确认。
// 名称：_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>
// 地址：0x19a4cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>(AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary*) */

void std::_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>
               (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2)

{
  _Destroy_aux<false>::__destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>(param_1,param_2);
  return;
}
