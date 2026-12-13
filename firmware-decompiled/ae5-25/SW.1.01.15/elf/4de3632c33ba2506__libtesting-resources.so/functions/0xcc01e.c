// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0xcc01e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*>
   >::_S_relocate(testing::TestInfo**, testing::TestInfo**, testing::TestInfo**,
   std::allocator<testing::TestInfo*>&) */

undefined4
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_S_relocate
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
