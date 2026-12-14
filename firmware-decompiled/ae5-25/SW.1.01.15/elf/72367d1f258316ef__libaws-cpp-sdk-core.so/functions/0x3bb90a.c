// 功能：用标准分配器构造 CRT 凭据对象，转发访问密钥、密钥、会话令牌三个 byte_cursor 及过期时间参数。
// 名称：allocate_shared<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3bb90a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Auth::Credentials> std::allocate_shared<Aws::Crt::Auth::Credentials,
   std::allocator<Aws::Crt::Auth::Credentials>, aws_byte_cursor, aws_byte_cursor, aws_byte_cursor,
   long long>(std::allocator<Aws::Crt::Auth::Credentials> const&, aws_byte_cursor&&,
   aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

allocator *
std::
allocate_shared<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (allocator *param_1,aws_byte_cursor *param_2,aws_byte_cursor *param_3,
          aws_byte_cursor *param_4,longlong *param_5)

{
  aws_byte_cursor *paVar1;
  aws_byte_cursor *paVar2;
  aws_byte_cursor *paVar3;
  longlong *plVar4;
  type *in_stack_00000004;

  paVar1 = forward<aws_byte_cursor>((type *)param_3);
  paVar2 = forward<aws_byte_cursor>((type *)param_4);
  paVar3 = forward<aws_byte_cursor>((type *)param_5);
  plVar4 = forward<long_long>(in_stack_00000004);
  shared_ptr<Aws::Crt::Auth::Credentials>::
  shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            ((shared_ptr<Aws::Crt::Auth::Credentials> *)param_1,param_2,paVar1,paVar2,paVar3,plVar4)
  ;
  return param_1;
}
