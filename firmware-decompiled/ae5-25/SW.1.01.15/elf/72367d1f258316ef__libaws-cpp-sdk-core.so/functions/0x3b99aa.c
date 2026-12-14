// 功能：用标准分配器构造 ECS 凭据客户端，转发两个字符串指针及 14 字节数组字面量给构造函数。
// 名称：allocate_shared<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
// 地址：0x3b99aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Internal::ECSCredentialsClient>
   std::allocate_shared<Aws::Internal::ECSCredentialsClient,
   std::allocator<Aws::Internal::ECSCredentialsClient>, char const*, char const (&) [14], char
   const*>(std::allocator<Aws::Internal::ECSCredentialsClient> const&, char const*&&, char const (&)
   [14], char const*&&) */

allocator *
std::
allocate_shared<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
          (allocator *param_1,char **param_2,char *param_3,char **param_4)

{
  char cVar1;
  char **ppcVar2;
  char **ppcVar3;
  type *in_stack_00000000;

  ppcVar2 = forward<char_const*>((type *)param_3);
  cVar1 = ::const((_func_forward_type_ptr_conflict1 **)param_4);
  ppcVar3 = forward<char_const*>(in_stack_00000000);
  shared_ptr<Aws::Internal::ECSCredentialsClient>::
  shared_ptr<std::allocator<Aws::Internal::ECSCredentialsClient>,char_const*,char_const(&)[14],char_const*>
            ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)param_1,param_2,ppcVar2,(int)cVar1,
             ppcVar3);
  return param_1;
}
