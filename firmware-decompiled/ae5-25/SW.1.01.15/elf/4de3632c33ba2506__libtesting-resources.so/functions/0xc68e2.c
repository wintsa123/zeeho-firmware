// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xc68e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >::__normal_iterator(testing::TestProperty* const&) */

__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
::__normal_iterator(__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                    *this,TestProperty **param_1)

{
  *(TestProperty **)this = *param_1;
  return this;
}
