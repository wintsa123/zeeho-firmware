// 功能：调用 __relocate_a 将 vector<testing::Environment*> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xcf5e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*>
   >::_S_do_relocate(testing::Environment**, testing::Environment**, testing::Environment**,
   std::allocator<testing::Environment*>&, std::integral_constant<bool, true>) */

Environment **
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::_S_do_relocate
          (Environment **param_1,Environment **param_2,Environment **param_3,allocator *param_4)

{
  Environment **ppEVar1;

  ppEVar1 = __relocate_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
                      (param_1,param_2,param_3,param_4);
  return ppEVar1;
}
