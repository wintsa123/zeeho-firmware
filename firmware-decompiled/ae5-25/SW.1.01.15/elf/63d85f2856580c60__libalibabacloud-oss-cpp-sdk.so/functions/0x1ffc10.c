// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
// 地址：0x1ffc10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>
   >::construct<AlibabaCloud::OSS::DeleteMarkerSummary, AlibabaCloud::OSS::DeleteMarkerSummary
   const&>(std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>&,
   AlibabaCloud::OSS::DeleteMarkerSummary*, AlibabaCloud::OSS::DeleteMarkerSummary const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>::
     construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
               (allocator *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3)

{
  DeleteMarkerSummary *pDVar1;

  pDVar1 = forward<AlibabaCloud::OSS::DeleteMarkerSummary_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::
  construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
            ((new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary> *)param_1,param_2,pDVar1);
  return;
}
