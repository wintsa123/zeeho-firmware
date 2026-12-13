// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
// 地址：0x20013e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::construct<AlibabaCloud::OSS::DeleteMarkerSummary,
   AlibabaCloud::OSS::DeleteMarkerSummary const&>(AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::
construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
          (new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary> *this,DeleteMarkerSummary *param_1,
          DeleteMarkerSummary *param_2)

{
  DeleteMarkerSummary *pDVar1;
  DeleteMarkerSummary *this_00;

  pDVar1 = std::forward<AlibabaCloud::OSS::DeleteMarkerSummary_const&>((type *)param_2);
  this_00 = operator_new(0x7c,param_1);
  AlibabaCloud::OSS::DeleteMarkerSummary::DeleteMarkerSummary(this_00,pDVar1);
  return;
}
