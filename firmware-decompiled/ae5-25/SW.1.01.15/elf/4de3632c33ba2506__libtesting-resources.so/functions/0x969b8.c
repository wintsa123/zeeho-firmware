// 功能：通过过程链接表转发对 testing::internal::HandleSehExceptionsInMethodIfSupported 的调用。
// 名称：HandleSehExceptionsInMethodIfSupported<testing::TestSuite,void>
// 地址：0x969b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::HandleSehExceptionsInMethodIfSupported<testing::TestSuite,void>
               (TestSuite *param_1,_func_void *param_2,char *param_3)

{
  HandleSehExceptionsInMethodIfSupported<testing::TestSuite,void>(param_1,param_2,param_3);
  return;
}
