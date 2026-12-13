// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0xccd6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::Environment* const*, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
::operator++(__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
