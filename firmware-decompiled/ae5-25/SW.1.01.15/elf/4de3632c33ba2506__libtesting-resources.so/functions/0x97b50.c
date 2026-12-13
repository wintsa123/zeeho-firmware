// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x97b50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
     _S_relocate(TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3
                ,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
