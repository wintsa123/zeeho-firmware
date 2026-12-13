// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Crt::JsonView>
// 地址：0x310d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<Aws::Crt::JsonView>::destroy<Aws::Crt::JsonView>(JsonView *param_1)

{
  destroy<Aws::Crt::JsonView>(param_1);
  return;
}
