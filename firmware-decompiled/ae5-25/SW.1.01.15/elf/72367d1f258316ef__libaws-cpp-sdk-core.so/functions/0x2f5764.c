// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const(&)[1],char_const*,char_const*>
// 地址：0x2f5764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const(&)[1],char_const*,char_const*>
               (allocator *param_1,char *param_2,char **param_3,char **param_4)

{
  allocate_shared<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,char_const(&)[1],char_const*,char_const*>
            (param_1,param_2,param_3,param_4);
  return;
}
