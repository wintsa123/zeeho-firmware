// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::thread,std::thread>
// 地址：0x15e6bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::thread>>::construct<std::thread,std::thread>
               (allocator *param_1,thread *param_2,thread *param_3)

{
  construct<std::thread,std::thread>(param_1,param_2,param_3);
  return;
}
