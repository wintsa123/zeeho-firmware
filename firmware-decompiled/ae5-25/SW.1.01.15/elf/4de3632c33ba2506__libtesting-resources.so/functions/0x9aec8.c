// 功能：通过过程链接表转发对 testing::internal::HandleSehExceptionsInMethodIfSupported 的调用。
// 名称：HandleSehExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
// 地址：0x9aec8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Test * testing::internal::
       HandleSehExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
                 (TestFactoryBase *param_1,_func_Test_ptr *param_2,char *param_3)

{
  Test *pTVar1;

  pTVar1 = HandleSehExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
