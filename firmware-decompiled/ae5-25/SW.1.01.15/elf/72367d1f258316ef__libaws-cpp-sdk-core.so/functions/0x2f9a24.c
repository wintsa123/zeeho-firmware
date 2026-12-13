// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Crt::Io::ClientBootstrap>
// 地址：0x2f9a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::destroy<Aws::Crt::Io::ClientBootstrap>
          (new_allocator<Aws::Crt::Io::ClientBootstrap> *this,ClientBootstrap *param_1)

{
  destroy<Aws::Crt::Io::ClientBootstrap>(this,param_1);
  return;
}
