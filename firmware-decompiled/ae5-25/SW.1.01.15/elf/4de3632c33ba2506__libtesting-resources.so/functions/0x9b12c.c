// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<testing::TestInfo*>
// 地址：0x9b12c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestInfo **
std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::TestInfo*>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3)

{
  TestInfo **ppTVar1;

  ppTVar1 = __copy_m<testing::TestInfo*>(param_1,param_2,param_3);
  return ppTVar1;
}
