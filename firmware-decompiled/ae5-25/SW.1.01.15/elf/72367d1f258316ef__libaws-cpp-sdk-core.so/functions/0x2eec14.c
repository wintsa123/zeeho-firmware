// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x2eec14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
               (allocator *param_1,EventLoopGroup *param_2,DefaultHostResolver *param_3)

{
  allocate_shared<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            (param_1,param_2,param_3);
  return;
}
