// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::HostResolver&>
// 地址：0x2ef064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ClientBootstrap *
Aws::Crt::
New<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::HostResolver&>
          (aws_allocator *param_1,EventLoopGroup *param_2,HostResolver *param_3)

{
  ClientBootstrap *pCVar1;

  pCVar1 = New<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::HostResolver&>
                     (param_1,param_2,param_3);
  return pCVar1;
}
