// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xccd1a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::Environment* const*, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > >::__normal_iterator(testing::Environment* const* const&)
    */

__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
::__normal_iterator(__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                    *this,Environment ***param_1)

{
  *(Environment ***)this = *param_1;
  return this;
}
