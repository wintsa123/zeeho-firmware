// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::TestPartResult,testing::TestPartResult>
// 地址：0xd3bae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestPartResult>
   >::construct<testing::TestPartResult,
   testing::TestPartResult>(std::allocator<testing::TestPartResult>&, testing::TestPartResult*,
   testing::TestPartResult&&) */

void std::allocator_traits<std::allocator<testing::TestPartResult>>::
     construct<testing::TestPartResult,testing::TestPartResult>
               (allocator *param_1,TestPartResult *param_2,TestPartResult *param_3)

{
  TestPartResult *pTVar1;

  pTVar1 = forward<testing::TestPartResult>((type *)param_3);
  __gnu_cxx::new_allocator<testing::TestPartResult>::
  construct<testing::TestPartResult,testing::TestPartResult>
            ((new_allocator<testing::TestPartResult> *)param_1,param_2,pTVar1);
  return;
}
