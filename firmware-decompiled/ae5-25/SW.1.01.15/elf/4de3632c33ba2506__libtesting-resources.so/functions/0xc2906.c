// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc2906
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*>
   >::push_back(testing::Environment* const&) */

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::push_back
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this,
          Environment **param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<testing::Environment*const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<testing::Environment*>>::
    construct<testing::Environment*,testing::Environment*const&>
              ((allocator *)this,*(Environment ***)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
