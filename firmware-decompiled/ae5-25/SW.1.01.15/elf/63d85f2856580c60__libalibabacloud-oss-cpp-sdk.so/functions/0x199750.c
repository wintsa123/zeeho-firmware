// 功能：实现 _Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>：清理、释放相关资源或注销对象；调用 _Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>。
// 名称：_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
// 地址：0x199750
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary>(AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary*, std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>&)
    */

void std::_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
               (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>(param_1,param_2);
  return;
}
