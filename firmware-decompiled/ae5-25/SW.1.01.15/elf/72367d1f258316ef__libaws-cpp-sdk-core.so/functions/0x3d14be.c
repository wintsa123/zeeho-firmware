// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
// 地址：0x3d14be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Internal::ECSCredentialsClient,
   std::allocator<Aws::Internal::ECSCredentialsClient>, char const*, char const (&) [14], char
   const*>(Aws::Internal::ECSCredentialsClient*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::Internal::ECSCredentialsClient> >, char const*&&,
   char const (&) [14], char const*&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,_func_forward_type_ptr_conflict1 **param_5,type *param_6)

{
  char cVar1;
  char **ppcVar2;
  char **ppcVar3;
  _Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
  *p_Var4;
  undefined4 uVar5;
  allocator aaStack_38 [8];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  _Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
  *local_28;
  void *local_24;

  allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Internal::ECSCredentialsClient>(aaStack_30);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_38);
  local_24 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_38);
  allocator<Aws::Internal::ECSCredentialsClient>::allocator(aaStack_2c);
  ppcVar2 = forward<char_const*>(param_4);
  cVar1 = ::const(param_5);
  ppcVar3 = forward<char_const*>(param_6);
  p_Var4 = operator_new(0x9c,local_24);
  _Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<char_const*,char_const(&)[14],char_const*>
            (p_Var4,aaStack_2c,ppcVar2,(int)cVar1,ppcVar3);
  local_28 = p_Var4;
  allocator<Aws::Internal::ECSCredentialsClient>::~allocator
            ((allocator<Aws::Internal::ECSCredentialsClient> *)aaStack_2c);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_38,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_28;
  uVar5 = _Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_28);
  *param_1 = uVar5;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_38);
  allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_30);
  return this;
}
