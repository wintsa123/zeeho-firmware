// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0xcef5e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
::operator++(__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
             *this)

{
  *(int *)this = *(int *)this + 0x30;
  return this;
}
