// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::TestEventListener*,testing::TestEventListener*const&>
// 地址：0xc753a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestEventListener*>
   >::construct<testing::TestEventListener*, testing::TestEventListener*
   const&>(std::allocator<testing::TestEventListener*>&, testing::TestEventListener**,
   testing::TestEventListener* const&) */

void std::allocator_traits<std::allocator<testing::TestEventListener*>>::
     construct<testing::TestEventListener*,testing::TestEventListener*const&>
               (allocator *param_1,TestEventListener **param_2,TestEventListener **param_3)

{
  TestEventListener **ppTVar1;

  ppTVar1 = forward<testing::TestEventListener*const&>((type *)param_3);
  __gnu_cxx::new_allocator<testing::TestEventListener*>::
  construct<testing::TestEventListener*,testing::TestEventListener*const&>
            ((new_allocator<testing::TestEventListener*> *)param_1,param_2,ppTVar1);
  return;
}
