// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x2ed620
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Crt::Auth::Credentials>>::
     construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
               (allocator *param_1,Credentials *param_2,aws_byte_cursor *param_3,
               aws_byte_cursor *param_4,aws_byte_cursor *param_5,longlong *param_6)

{
  construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            (param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
