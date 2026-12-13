// 功能：功能未能确认；可见对 ObjectSummary 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectSummary>
// 地址：0x1824b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::ObjectSummary>(AlibabaCloud::OSS::ObjectSummary*) */

void std::_Destroy<AlibabaCloud::OSS::ObjectSummary>(ObjectSummary *param_1)

{
  AlibabaCloud::OSS::ObjectSummary::~ObjectSummary(param_1);
  return;
}
