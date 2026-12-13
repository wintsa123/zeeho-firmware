// 功能：通过过程链接表转发对 testing::internal::HandleSehExceptionsInMethodIfSupported 的调用。
// 名称：HandleSehExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
// 地址：0x97958
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool testing::internal::HandleSehExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
               (UnitTestImpl *param_1,_func_bool *param_2,char *param_3)

{
  bool bVar1;

  bVar1 = HandleSehExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
                    (param_1,param_2,param_3);
  return bVar1;
}
