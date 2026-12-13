// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc2a24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::push_back(testing::internal::TraceInfo const&) */

void __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::push_back
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this,
          TraceInfo *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<testing::internal::TraceInfo_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<testing::internal::TraceInfo>>::
    construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
              ((allocator *)this,*(TraceInfo **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x20;
  }
  return;
}
