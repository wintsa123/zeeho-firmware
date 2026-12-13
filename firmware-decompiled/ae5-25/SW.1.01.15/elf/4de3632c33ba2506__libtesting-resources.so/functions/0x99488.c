// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<testing::TestProperty*>
// 地址：0x99488
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<testing::TestProperty*>
               (TestProperty *param_1,TestProperty *param_2)

{
  __destroy<testing::TestProperty*>(param_1,param_2);
  return;
}
