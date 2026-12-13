// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xc6d14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestPartResult const*, std::vector<testing::TestPartResult,
   std::allocator<testing::TestPartResult> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
::operator*(__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
            *this)

{
  return *(undefined4 *)this;
}
