// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::function<void()>*,std::function<void()>*const&>
// 地址：0x2f1648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::function<void()>*>>::
     construct<std::function<void()>*,std::function<void()>*const&>
               (allocator *param_1,function **param_2,function **param_3)

{
  construct<std::function<void()>*,std::function<void()>*const&>(param_1,param_2,param_3);
  return;
}
