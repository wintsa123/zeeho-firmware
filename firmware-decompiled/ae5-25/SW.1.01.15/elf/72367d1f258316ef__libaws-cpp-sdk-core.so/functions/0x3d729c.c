// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<char_const*,char_const(&)[14],char_const*>
// 地址：0x3d729c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,
   std::allocator<Aws::Internal::ECSCredentialsClient>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<char const*, char const (&) [14], char
   const*>(std::allocator<Aws::Internal::ECSCredentialsClient>, char const*&&, char const (&) [14],
   char const*&&) */

_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<char_const*,char_const(&)[14],char_const*>
          (_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,_func_forward_type_ptr_conflict1 **param_4,
          type *param_5)

{
  char cVar1;
  ECSCredentialsClient *pEVar2;
  char **ppcVar3;
  char **ppcVar4;
  allocator aaStack_1c [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f5a0;
  allocator<Aws::Internal::ECSCredentialsClient>::allocator(aaStack_1c);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_1c);
  allocator<Aws::Internal::ECSCredentialsClient>::~allocator
            ((allocator<Aws::Internal::ECSCredentialsClient> *)aaStack_1c);
  pEVar2 = (ECSCredentialsClient *)_M_ptr(this);
  ppcVar3 = forward<char_const*>(param_3);
  cVar1 = ::const(param_4);
  ppcVar4 = forward<char_const*>(param_5);
  allocator_traits<std::allocator<Aws::Internal::ECSCredentialsClient>>::
  construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
            (param_2,pEVar2,ppcVar3,(char *)(int)cVar1,ppcVar4);
  return this;
}
