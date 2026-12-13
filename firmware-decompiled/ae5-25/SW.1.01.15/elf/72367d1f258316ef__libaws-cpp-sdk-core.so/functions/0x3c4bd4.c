// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3c4bd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::Credentials>::shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,
   aws_byte_cursor, aws_byte_cursor, aws_byte_cursor, long
   long>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Auth::Credentials> >, aws_byte_cursor&&,
   aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

shared_ptr<Aws::Crt::Auth::Credentials> * __thiscall
std::shared_ptr<Aws::Crt::Auth::Credentials>::
shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (shared_ptr<Aws::Crt::Auth::Credentials> *this,undefined4 param_2,type *param_3,
          type *param_4,type *param_5,type *param_6)

{
  aws_byte_cursor *paVar1;
  aws_byte_cursor *paVar2;
  aws_byte_cursor *paVar3;
  longlong *plVar4;

  paVar1 = forward<aws_byte_cursor>(param_3);
  paVar2 = forward<aws_byte_cursor>(param_4);
  paVar3 = forward<aws_byte_cursor>(param_5);
  plVar4 = forward<long_long>(param_6);
  __shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            ((__shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2> *)this,param_2,
             paVar1,paVar2,paVar3,plVar4);
  return this;
}
