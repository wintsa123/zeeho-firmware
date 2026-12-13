// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xcc2ce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestEventListener* const*,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >
   >::__normal_iterator(testing::TestEventListener* const* const&) */

__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
::__normal_iterator(__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                    *this,TestEventListener ***param_1)

{
  *(TestEventListener ***)this = *param_1;
  return this;
}
