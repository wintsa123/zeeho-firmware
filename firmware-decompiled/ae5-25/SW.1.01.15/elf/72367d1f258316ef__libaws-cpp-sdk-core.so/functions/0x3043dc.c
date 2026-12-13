// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Io::DefaultHostResolver,Aws::Crt::Io::EventLoopGroup&,int,int&>
// 地址：0x3043dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DefaultHostResolver *
Aws::Crt::New<Aws::Crt::Io::DefaultHostResolver,Aws::Crt::Io::EventLoopGroup&,int,int&>
          (aws_allocator *param_1,EventLoopGroup *param_2,int *param_3,int *param_4)

{
  DefaultHostResolver *pDVar1;

  pDVar1 = New<Aws::Crt::Io::DefaultHostResolver,Aws::Crt::Io::EventLoopGroup&,int,int&>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
