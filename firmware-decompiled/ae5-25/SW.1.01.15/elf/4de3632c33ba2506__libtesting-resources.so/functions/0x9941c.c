// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<testing::Environment**>
// 地址：0x9941c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<testing::Environment**>
               (Environment **param_1,Environment **param_2)

{
  __destroy<testing::Environment**>(param_1,param_2);
  return;
}
