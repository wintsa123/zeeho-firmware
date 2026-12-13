// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::Io::EventLoopGroup&>
// 地址：0x2f8da0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EventLoopGroup * std::forward<Aws::Crt::Io::EventLoopGroup&>(type *param_1)

{
  EventLoopGroup *pEVar1;

  pEVar1 = forward<Aws::Crt::Io::EventLoopGroup&>(param_1);
  return pEVar1;
}
