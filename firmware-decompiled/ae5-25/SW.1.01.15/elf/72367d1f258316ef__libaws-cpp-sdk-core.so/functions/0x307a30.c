// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x307a30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (void)

{
  __shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            ();
  return;
}
