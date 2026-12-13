// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<testing::TestEventListener**>
// 地址：0x937fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<testing::TestEventListener**>
               (TestEventListener **param_1,TestEventListener **param_2)

{
  __destroy<testing::TestEventListener**>(param_1,param_2);
  return;
}
