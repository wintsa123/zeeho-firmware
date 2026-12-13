// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
// 地址：0x1ffefa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectVersionSummary>::construct<AlibabaCloud::OSS::ObjectVersionSummary,
   AlibabaCloud::OSS::ObjectVersionSummary const&>(AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectVersionSummary>::
construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
          (new_allocator<AlibabaCloud::OSS::ObjectVersionSummary> *this,
          ObjectVersionSummary *param_1,ObjectVersionSummary *param_2)

{
  ObjectVersionSummary *pOVar1;
  ObjectVersionSummary *this_00;

  pOVar1 = std::forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>((type *)param_2);
  this_00 = operator_new(0xd0,param_1);
  AlibabaCloud::OSS::ObjectVersionSummary::ObjectVersionSummary(this_00,pOVar1);
  return;
}
