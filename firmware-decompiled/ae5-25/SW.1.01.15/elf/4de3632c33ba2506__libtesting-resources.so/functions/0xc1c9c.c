// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc1c9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty> >::begin() */

undefined4 __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::begin
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
  ::__normal_iterator((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                       *)&local_c,(TestProperty **)this);
  return local_c;
}
