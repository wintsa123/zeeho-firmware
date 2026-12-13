// 功能：reverse_iterator：执行递增操作。
// 名称：operator++
// 地址：0xc8780
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > >
   >::TEMPNAMEPLACEHOLDERVALUE() */

reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
* __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
::operator++(reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
             *this)

{
  __gnu_cxx::
  __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
  ::operator--((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                *)this);
  return this;
}
