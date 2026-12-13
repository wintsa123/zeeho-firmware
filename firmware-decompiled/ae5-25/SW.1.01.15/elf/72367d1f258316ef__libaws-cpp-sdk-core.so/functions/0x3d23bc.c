// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3d23bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Crt::Auth::Credentials,
   std::allocator<Aws::Crt::Auth::Credentials>, aws_byte_cursor, aws_byte_cursor, aws_byte_cursor,
   long long>(Aws::Crt::Auth::Credentials*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Auth::Credentials> >, aws_byte_cursor&&,
   aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5,type *param_6,type *param_7)

{
  aws_byte_cursor *paVar1;
  aws_byte_cursor *paVar2;
  aws_byte_cursor *paVar3;
  longlong *plVar4;
  _Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
  *p_Var5;
  undefined4 uVar6;
  allocator aaStack_38 [8];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  _Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
  *local_28;
  void *local_24;

  allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Crt::Auth::Credentials>(aaStack_30);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_38);
  local_24 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_38);
  allocator<Aws::Crt::Auth::Credentials>::allocator(aaStack_2c);
  paVar1 = forward<aws_byte_cursor>(param_4);
  paVar2 = forward<aws_byte_cursor>(param_5);
  paVar3 = forward<aws_byte_cursor>(param_6);
  plVar4 = forward<long_long>(param_7);
  p_Var5 = operator_new(0x10,local_24);
  _Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            (p_Var5,aaStack_2c,paVar1,paVar2,paVar3,plVar4);
  local_28 = p_Var5;
  allocator<Aws::Crt::Auth::Credentials>::~allocator
            ((allocator<Aws::Crt::Auth::Credentials> *)aaStack_2c);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_38,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_28;
  uVar6 = _Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_28);
  *param_1 = uVar6;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_38);
  allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_30);
  return this;
}
