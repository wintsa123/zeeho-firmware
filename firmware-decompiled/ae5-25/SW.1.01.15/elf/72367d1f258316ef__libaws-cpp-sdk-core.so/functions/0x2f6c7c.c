// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
// 地址：0x2f6c7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Internal::ECSCredentialsClient>>::
     construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
               (allocator *param_1,ECSCredentialsClient *param_2,char **param_3,char *param_4,
               char **param_5)

{
  construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
