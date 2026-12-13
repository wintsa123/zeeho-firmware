// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
// 地址：0x2eebcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
          (Aws *this,char *param_1,char **param_2,char *param_3,char **param_4)

{
  MakeShared<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
            (this,param_1,param_2,param_3,param_4);
  return;
}
