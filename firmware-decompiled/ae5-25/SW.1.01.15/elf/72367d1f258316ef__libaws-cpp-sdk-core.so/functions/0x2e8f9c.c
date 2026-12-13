// 功能：通过过程链接表转发对 std::allocator_traits::_S_construct 的调用。
// 名称：_S_construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
// 地址：0x2e8f9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
     _S_construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
               (StlAllocator *param_1,JsonView *param_2,JsonView *param_3)

{
  _S_construct<Aws::Crt::JsonView,Aws::Crt::JsonView>(param_1,param_2,param_3);
  return;
}
