// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc1da0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty>
   >::push_back(testing::TestProperty const&) */

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::push_back
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this,
          TestProperty *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<testing::TestProperty_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<testing::TestProperty>>::
    construct<testing::TestProperty,testing::TestProperty_const&>
              ((allocator *)this,*(TestProperty **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x30;
  }
  return;
}
