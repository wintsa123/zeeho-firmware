// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3cbb90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Auth::Credentials,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,
   aws_byte_cursor, aws_byte_cursor, aws_byte_cursor, long
   long>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Auth::Credentials> >, aws_byte_cursor&&,
   aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

__shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (__shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4,type *param_5,type *param_6)

{
  aws_byte_cursor *paVar1;
  aws_byte_cursor *paVar2;
  aws_byte_cursor *paVar3;
  longlong *plVar4;

  *(undefined4 *)this = 0;
  paVar1 = forward<aws_byte_cursor>(param_3);
  paVar2 = forward<aws_byte_cursor>(param_4);
  paVar3 = forward<aws_byte_cursor>(param_5);
  plVar4 = forward<long_long>(param_6);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,paVar1,paVar2,
             paVar3,plVar4);
  _M_enable_shared_from_this_with<Aws::Crt::Auth::Credentials,Aws::Crt::Auth::Credentials>
            ((Credentials *)this);
  return this;
}
