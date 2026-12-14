// 功能：分配并构造 CRT 凭据对象，转发访问密钥、密钥、会话令牌三个 byte_cursor 与过期时间。
// 名称：MakeShared<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3b0772
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::Credentials> Aws::MakeShared<Aws::Crt::Auth::Credentials,
   aws_byte_cursor, aws_byte_cursor, aws_byte_cursor, long long>(char const*, aws_byte_cursor&&,
   aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (Aws *this,char *param_1,aws_byte_cursor *param_2,aws_byte_cursor *param_3,
          aws_byte_cursor *param_4,longlong *param_5)

{
  aws_byte_cursor *paVar1;
  aws_byte_cursor *paVar2;
  aws_byte_cursor *paVar3;
  allocator<Aws::Crt::Auth::Credentials> aaStack_1c [8];

  std::allocator<Aws::Crt::Auth::Credentials>::allocator(aaStack_1c);
  paVar1 = std::forward<aws_byte_cursor>((type *)param_2);
  paVar2 = std::forward<aws_byte_cursor>((type *)param_3);
  paVar3 = std::forward<aws_byte_cursor>((type *)param_4);
  std::forward<long_long>((type *)param_5);
  std::
  allocate_shared<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            ((allocator *)this,(aws_byte_cursor *)aaStack_1c,paVar1,paVar2,(longlong *)paVar3);
  std::allocator<Aws::Crt::Auth::Credentials>::~allocator(aaStack_1c);
  return this;
}
