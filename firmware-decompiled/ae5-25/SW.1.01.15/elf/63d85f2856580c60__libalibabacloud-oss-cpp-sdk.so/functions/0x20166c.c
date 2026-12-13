// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x20166c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::push_back(AlibabaCloud::OSS::ObjectSummary const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
push_back(vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
          *this,ObjectSummary *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::ObjectSummary_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
    construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
              ((allocator *)this,*(ObjectSummary **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xb0;
  }
  return;
}
