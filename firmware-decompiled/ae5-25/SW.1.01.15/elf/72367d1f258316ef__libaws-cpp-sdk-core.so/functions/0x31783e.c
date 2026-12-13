// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::Io::EventLoopGroup&>
// 地址：0x31783e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Io::EventLoopGroup&
   std::forward<Aws::Crt::Io::EventLoopGroup&>(std::remove_reference<Aws::Crt::Io::EventLoopGroup&>::type&)
    */

EventLoopGroup * std::forward<Aws::Crt::Io::EventLoopGroup&>(type *param_1)

{
  return (EventLoopGroup *)param_1;
}
