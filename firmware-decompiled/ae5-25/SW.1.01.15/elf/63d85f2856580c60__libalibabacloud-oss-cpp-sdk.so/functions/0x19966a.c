// 功能：功能未能确认。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary>
// 地址：0x19966a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary>(AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary*,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>&) */

void std::_Destroy<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary>
               (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::ObjectVersionSummary*>(param_1,param_2);
  return;
}
