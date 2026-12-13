// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::TestInfo*,testing::TestInfo*const&>
// 地址：0xc7146
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestInfo*> >::construct<testing::TestInfo*,
   testing::TestInfo* const&>(std::allocator<testing::TestInfo*>&, testing::TestInfo**,
   testing::TestInfo* const&) */

void std::allocator_traits<std::allocator<testing::TestInfo*>>::
     construct<testing::TestInfo*,testing::TestInfo*const&>
               (allocator *param_1,TestInfo **param_2,TestInfo **param_3)

{
  TestInfo **ppTVar1;

  ppTVar1 = forward<testing::TestInfo*const&>((type *)param_3);
  __gnu_cxx::new_allocator<testing::TestInfo*>::
  construct<testing::TestInfo*,testing::TestInfo*const&>
            ((new_allocator<testing::TestInfo*> *)param_1,param_2,ppTVar1);
  return;
}
