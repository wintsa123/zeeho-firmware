// 功能：调用 __relocate_a 将 vector<testing::TestEventListener*> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xcf4b6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::_S_do_relocate(testing::TestEventListener**, testing::TestEventListener**,
   testing::TestEventListener**, std::allocator<testing::TestEventListener*>&,
   std::integral_constant<bool, true>) */

TestEventListener **
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::_S_do_relocate
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3,
          allocator *param_4)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __relocate_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
