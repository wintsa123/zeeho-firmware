// 功能：实现 _Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>：清理、释放相关资源或注销对象；调用 _Destroy<AlibabaCloud::OSS::ObjectSummary*>。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
// 地址：0x180146
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary>(AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary*, std::allocator<AlibabaCloud::OSS::ObjectSummary>&) */

void std::_Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
               (ObjectSummary *param_1,ObjectSummary *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::ObjectSummary*>(param_1,param_2);
  return;
}
