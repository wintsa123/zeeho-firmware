// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xc7842
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestSuite* const*, std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> > >::__normal_iterator(testing::TestSuite* const* const&) */

__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
::__normal_iterator(__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                    *this,TestSuite ***param_1)

{
  *(TestSuite ***)this = *param_1;
  return this;
}
