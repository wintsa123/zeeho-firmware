// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<testing::TestInfo**>
// 地址：0x9bb28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<testing::TestInfo**>(TestInfo **param_1,TestInfo **param_2)

{
  __destroy<testing::TestInfo**>(param_1,param_2);
  return;
}
