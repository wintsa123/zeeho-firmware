// 功能：功能未能确认；可见对 DeleteMarkerSummary 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary>
// 地址：0x19b604
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary>(AlibabaCloud::OSS::DeleteMarkerSummary*) */

void std::_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary>(DeleteMarkerSummary *param_1)

{
  AlibabaCloud::OSS::DeleteMarkerSummary::~DeleteMarkerSummary(param_1);
  return;
}
