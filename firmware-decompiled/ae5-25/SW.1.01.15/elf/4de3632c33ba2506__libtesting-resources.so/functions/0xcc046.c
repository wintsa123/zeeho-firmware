// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xcc046
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestInfo**, std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > >::base() const */

__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
::base(__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
       *this)

{
  return this;
}
