// 功能：实现 _Destroy<AlibabaCloud::OSS::ObjectVersionSummary>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::ObjectVersionSummary>、AlibabaCloud::OSS::ObjectVersionSummary::~ObjectVersionSummary。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectVersionSummary>
// 地址：0x19b5a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<AlibabaCloud::OSS::ObjectVersionSummary>(AlibabaCloud::OSS::ObjectVersionSummary*)
    */

void std::_Destroy<AlibabaCloud::OSS::ObjectVersionSummary>(ObjectVersionSummary *param_1)

{
  AlibabaCloud::OSS::ObjectVersionSummary::~ObjectVersionSummary(param_1);
  return;
}
