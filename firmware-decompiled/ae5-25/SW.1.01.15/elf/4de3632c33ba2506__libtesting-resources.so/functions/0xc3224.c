// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc3224
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::push_back(testing::TestSuite* const&) */

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::push_back
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this,TestSuite **param_1
          )

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<testing::TestSuite*const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<testing::TestSuite*>>::
    construct<testing::TestSuite*,testing::TestSuite*const&>
              ((allocator *)this,*(TestSuite ***)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
