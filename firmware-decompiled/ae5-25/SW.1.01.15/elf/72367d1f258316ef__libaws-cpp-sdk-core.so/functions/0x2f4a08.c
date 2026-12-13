// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
// 地址：0x2f4a08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::
construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
          (new_allocator<Aws::Internal::ECSCredentialsClient> *this,ECSCredentialsClient *param_1,
          char **param_2,char *param_3,char **param_4)

{
  construct<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
            (this,param_1,param_2,param_3,param_4);
  return;
}
