// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<testing::TestEventListener**>
// 地址：0xc2776
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestEventListener* const*,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >
   >::__normal_iterator<testing::TestEventListener**>(__gnu_cxx::__normal_iterator<testing::TestEventListener**,
   __gnu_cxx::__enable_if<std::__are_same<testing::TestEventListener**,
   testing::TestEventListener**>::__value, std::vector<testing::TestEventListener*,
   std::allocator<testing::TestEventListener*> > >::__type> const&) */

__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
::__normal_iterator<testing::TestEventListener**>
          (__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
           *this,__normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
           ::base((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                   *)param_1);
  *(undefined4 *)this = *puVar1;
  return this;
}
