// 功能：功能未能确认。
// 名称：HandleSehExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
// 地址：0xc7a68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool testing::internal::HandleSehExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,
   bool>(testing::internal::UnitTestImpl*, bool (testing::internal::UnitTestImpl::*)(), char const*)
    */

bool testing::internal::HandleSehExceptionsInMethodIfSupported<testing::internal::UnitTestImpl,bool>
               (UnitTestImpl *param_1,_func_bool *param_2,char *param_3)

{
  bool bVar1;

  if (((uint)param_3 & 1) != 0) {
    param_2 = *(_func_bool **)(param_2 + *(int *)(param_1 + ((int)param_3 >> 1)));
  }
  bVar1 = (*param_2)(param_1 + ((int)param_3 >> 1));
  return bVar1;
}
