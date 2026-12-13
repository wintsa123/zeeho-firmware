// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xcf88a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::Environment* const*, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > >::base() const */

__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
::base(__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
       *this)

{
  return this;
}
