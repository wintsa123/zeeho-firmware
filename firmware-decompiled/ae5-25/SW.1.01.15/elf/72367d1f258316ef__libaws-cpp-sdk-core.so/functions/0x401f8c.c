// 功能：交换两个值。
// 名称：swap<Aws::Crt::Io::ChannelHandler*>
// 地址：0x401f8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Crt::Io::ChannelHandler*> >,
   std::is_move_constructible<Aws::Crt::Io::ChannelHandler*>,
   std::is_move_assignable<Aws::Crt::Io::ChannelHandler*> >::value, void>::type
   std::swap<Aws::Crt::Io::ChannelHandler*>(Aws::Crt::Io::ChannelHandler*&,
   Aws::Crt::Io::ChannelHandler*&) */

void std::swap<Aws::Crt::Io::ChannelHandler*>(ChannelHandler **param_1,ChannelHandler **param_2)

{
  type *ptVar1;
  ChannelHandler *local_c;

  ptVar1 = move<Aws::Crt::Io::ChannelHandler*&>(param_1);
  local_c = *(ChannelHandler **)ptVar1;
  ptVar1 = move<Aws::Crt::Io::ChannelHandler*&>(param_2);
  *param_1 = *(ChannelHandler **)ptVar1;
  ptVar1 = move<Aws::Crt::Io::ChannelHandler*&>(&local_c);
  *param_2 = *(ChannelHandler **)ptVar1;
  return;
}
