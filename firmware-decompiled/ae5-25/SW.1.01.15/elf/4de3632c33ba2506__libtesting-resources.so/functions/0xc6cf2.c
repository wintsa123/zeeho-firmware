// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0xc6cf2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestPartResult const*, std::vector<testing::TestPartResult,
   std::allocator<testing::TestPartResult> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
::operator++(__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
             *this)

{
  *(int *)this = *(int *)this + 0x50;
  return this;
}
