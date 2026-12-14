// 功能：按成员函数指针（虚函数查表）调用 TestFactoryBase 的工厂方法并返回新建 Test*。
// 名称：HandleSehExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
// 地址：0xc6e9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000c6eda */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Exceeded maximum restarts with more pending */
/* testing::Test*
   testing::internal::HandleSehExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,
   testing::Test*>(testing::internal::TestFactoryBase*, testing::Test*
   (testing::internal::TestFactoryBase::*)(), char const*) */

Test * testing::internal::
       HandleSehExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
                 (TestFactoryBase *param_1,_func_Test_ptr *param_2,char *param_3)

{
  Test *pTVar1;
  _func_Test_ptr *p_Var2;

  if (((uint)param_3 & 1) == 0) {
    p_Var2 = param_2;
  }
  else {
    p_Var2 = *(_func_Test_ptr **)(param_2 + *(int *)(param_1 + ((int)param_3 >> 1)));
  }
  pTVar1 = (*p_Var2)(param_1,param_2,param_1 + ((int)param_3 >> 1));
  return pTVar1;
}
