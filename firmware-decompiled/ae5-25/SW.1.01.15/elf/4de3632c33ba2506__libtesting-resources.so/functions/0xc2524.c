// 功能：功能未能确认；可见对 GetUnitTestImpl、UnitTestImpl::catch_exceptions 的调用。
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
