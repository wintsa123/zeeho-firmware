// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x2feb18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_S_relocate
               (JsonView *param_1,JsonView *param_2,JsonView *param_3,StlAllocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
