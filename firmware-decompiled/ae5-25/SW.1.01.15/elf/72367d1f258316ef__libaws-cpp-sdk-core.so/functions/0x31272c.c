// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Io::EventLoopGroup,unsigned_short>
// 地址：0x31272c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EventLoopGroup *
Aws::Crt::New<Aws::Crt::Io::EventLoopGroup,unsigned_short>(aws_allocator *param_1,ushort *param_2)

{
  EventLoopGroup *pEVar1;

  pEVar1 = New<Aws::Crt::Io::EventLoopGroup,unsigned_short>(param_1,param_2);
  return pEVar1;
}
