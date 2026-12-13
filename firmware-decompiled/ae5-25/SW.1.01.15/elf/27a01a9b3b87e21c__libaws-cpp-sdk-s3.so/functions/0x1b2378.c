// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::mutex>
// 地址：0x1b2378
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::mutex>::destroy<std::mutex>(mutex *param_1)

{
  destroy<std::mutex>(param_1);
  return;
}
