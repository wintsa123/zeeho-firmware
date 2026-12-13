// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<testing::TestPartResult>
// 地址：0xc967a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::TestPartResult>
   >::destroy<testing::TestPartResult>(std::allocator<testing::TestPartResult>&,
   testing::TestPartResult*) */

void std::allocator_traits<std::allocator<testing::TestPartResult>>::
     destroy<testing::TestPartResult>(allocator *param_1,TestPartResult *param_2)

{
  __gnu_cxx::new_allocator<testing::TestPartResult>::destroy<testing::TestPartResult>
            ((new_allocator<testing::TestPartResult> *)param_1,param_2);
  return;
}
