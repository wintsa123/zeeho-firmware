// 功能：在 catch_exceptions 控制下调用 TestSuite 的无参成员函数，异常路径转交 SEH 版本。
// 名称：HandleExceptionsInMethodIfSupported<testing::TestSuite,void>
// 地址：0xc2524
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::HandleExceptionsInMethodIfSupported<testing::TestSuite,
   void>(testing::TestSuite*, void (testing::TestSuite::*)(), char const*) */

void testing::internal::HandleExceptionsInMethodIfSupported<testing::TestSuite,void>
               (TestSuite *param_1,_func_void *param_2,char *param_3)

{
  UnitTestImpl *this;
  int iVar1;

  this = (UnitTestImpl *)GetUnitTestImpl();
  iVar1 = UnitTestImpl::catch_exceptions(this);
  if (iVar1 == 0) {
    if (((uint)param_3 & 1) != 0) {
      param_2 = *(_func_void **)(param_2 + *(int *)(param_1 + ((int)param_3 >> 1)));
    }
    (*param_2)(param_1 + ((int)param_3 >> 1));
  }
  else {
    HandleSehExceptionsInMethodIfSupported<testing::TestSuite,void>(param_1,param_2,param_3);
  }
  return;
}
