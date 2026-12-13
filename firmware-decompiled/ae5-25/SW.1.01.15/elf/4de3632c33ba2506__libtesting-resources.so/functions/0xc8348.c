// 功能：__normal_iterator：执行递减操作。
// 名称：operator--
// 地址：0xc8348
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestSuite**, std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
::operator--(__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             *this)

{
  *(int *)this = *(int *)this + -4;
  return this;
}
