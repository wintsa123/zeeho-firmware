// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc0db8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType>
   >::push_back(testing::internal::edit_distance::EditType const&) */

void __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::push_back(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
            *this,EditType *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<testing::internal::edit_distance::EditType_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::
    construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
              ((allocator *)this,*(EditType **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
