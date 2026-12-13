// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x301390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::
shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (void)

{
  shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            ();
  return;
}
