// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
// 地址：0x3e01cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::construct<Aws::Internal::ECSCredentialsClient,
   char const*, char const (&) [14], char const*>(Aws::Internal::ECSCredentialsClient*, char
   const*&&, char const (&) [14], char const*&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::
construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
          (new_allocator<Aws::Internal::ECSCredentialsClient> *this,ECSCredentialsClient *param_1,
          char **param_2,char *param_3,char **param_4)

{
  char cVar1;
  char **ppcVar2;
  ECSCredentialsClient *this_00;
  char *pcVar3;
  char *pcVar4;

  ppcVar2 = std::forward<char_const*>((type *)param_2);
  pcVar3 = *ppcVar2;
  cVar1 = ::const((_func_forward_type_ptr_conflict1 **)param_3);
  ppcVar2 = std::forward<char_const*>((type *)param_4);
  pcVar4 = *ppcVar2;
  this_00 = operator_new(0x90,param_1);
  Aws::Internal::ECSCredentialsClient::ECSCredentialsClient
            (this_00,pcVar3,(char *)(int)cVar1,pcVar4);
  return;
}
