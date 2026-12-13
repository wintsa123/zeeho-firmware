// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::TestProperty,testing::TestProperty_const&>
// 地址：0xc69be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestProperty>
   >::construct<testing::TestProperty, testing::TestProperty
   const&>(std::allocator<testing::TestProperty>&, testing::TestProperty*, testing::TestProperty
   const&) */

void std::allocator_traits<std::allocator<testing::TestProperty>>::
     construct<testing::TestProperty,testing::TestProperty_const&>
               (allocator *param_1,TestProperty *param_2,TestProperty *param_3)

{
  TestProperty *pTVar1;

  pTVar1 = forward<testing::TestProperty_const&>((type *)param_3);
  __gnu_cxx::new_allocator<testing::TestProperty>::
  construct<testing::TestProperty,testing::TestProperty_const&>
            ((new_allocator<testing::TestProperty> *)param_1,param_2,pTVar1);
  return;
}
