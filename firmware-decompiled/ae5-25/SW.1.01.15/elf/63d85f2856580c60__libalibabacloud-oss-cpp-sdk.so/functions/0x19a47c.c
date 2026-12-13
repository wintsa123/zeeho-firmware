// 功能：功能未能确认。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectVersionSummary*>
// 地址：0x19a47c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<AlibabaCloud::OSS::ObjectVersionSummary*>(AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary*) */

void std::_Destroy<AlibabaCloud::OSS::ObjectVersionSummary*>
               (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2)

{
  _Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectVersionSummary*>(param_1,param_2);
  return;
}
