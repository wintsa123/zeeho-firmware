// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x2f02e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::
construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (new_allocator<Aws::Crt::Io::ClientBootstrap> *this,ClientBootstrap *param_1,
          EventLoopGroup *param_2,DefaultHostResolver *param_3)

{
  construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            (this,param_1,param_2,param_3);
  return;
}
