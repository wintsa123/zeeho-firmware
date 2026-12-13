// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Internal::ECSCredentialsClient,char_const(&)[1],char_const*,char_const*>
// 地址：0x3dc7d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Internal::ECSCredentialsClient>
   >::construct<Aws::Internal::ECSCredentialsClient, char const (&) [1], char const*, char
   const*>(std::allocator<Aws::Internal::ECSCredentialsClient>&,
   Aws::Internal::ECSCredentialsClient*, char const (&) [1], char const*&&, char const*&&) */

void std::allocator_traits<std::allocator<Aws::Internal::ECSCredentialsClient>>::
     construct<Aws::Internal::ECSCredentialsClient,char_const(&)[1],char_const*,char_const*>
               (allocator *param_1,ECSCredentialsClient *param_2,char *param_3,char **param_4,
               char **param_5)

{
  char cVar1;
  char **ppcVar2;
  char **ppcVar3;

  cVar1 = ::const((_func_forward_type_ptr_conflict **)param_3);
  ppcVar2 = forward<char_const*>((type *)param_4);
  ppcVar3 = forward<char_const*>((type *)param_5);
  __gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::
  construct<Aws::Internal::ECSCredentialsClient,char_const(&)[1],char_const*,char_const*>
            ((new_allocator<Aws::Internal::ECSCredentialsClient> *)param_1,param_2,
             (char *)(int)cVar1,ppcVar2,ppcVar3);
  return;
}
