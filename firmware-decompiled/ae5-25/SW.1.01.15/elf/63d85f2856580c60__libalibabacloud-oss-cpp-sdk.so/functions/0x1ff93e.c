// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1ff93e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>
   >::push_back(AlibabaCloud::OSS::DeleteMarkerSummary const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
::push_back(vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
            *this,DeleteMarkerSummary *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::DeleteMarkerSummary_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>::
    construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
              ((allocator *)this,*(DeleteMarkerSummary **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x7c;
  }
  return;
}
