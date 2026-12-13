// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::mutex>
// 地址：0x1c403c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::mutex>>::destroy<std::mutex>
               (allocator *param_1,mutex *param_2)

{
  destroy<std::mutex>(param_1,param_2);
  return;
}
