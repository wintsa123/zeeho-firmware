// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xcbefe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestInfo**, std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > >::__normal_iterator(testing::TestInfo** const&) */

__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
::__normal_iterator(__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                    *this,TestInfo ***param_1)

{
  *(TestInfo ***)this = *param_1;
  return this;
}
