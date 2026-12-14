// 功能：在 catch_exceptions 控制下经成员函数指针调用 TestFactoryBase 的工厂方法并返回新建的 Test*。
// 名称：HandleExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
// 地址：0xc2212
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test*
   testing::internal::HandleExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,
   testing::Test*>(testing::internal::TestFactoryBase*, testing::Test*
   (testing::internal::TestFactoryBase::*)(), char const*) */

Test * __thiscall
testing::internal::
HandleExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
          (internal *this,TestFactoryBase *param_1,_func_Test_ptr *param_2,char *param_3)

{
  UnitTestImpl *this_00;
  int iVar1;
  Test *pTVar2;

  this_00 = (UnitTestImpl *)GetUnitTestImpl();
  iVar1 = UnitTestImpl::catch_exceptions(this_00);
  if (iVar1 == 0) {
    if (((uint)param_2 & 1) != 0) {
      param_1 = *(TestFactoryBase **)(param_1 + *(int *)(this + ((int)param_2 >> 1)));
    }
    pTVar2 = (Test *)(*(code *)param_1)(this + ((int)param_2 >> 1));
  }
  else {
    pTVar2 = HandleSehExceptionsInMethodIfSupported<testing::internal::TestFactoryBase,testing::Test*>
                       ((TestFactoryBase *)this,(_func_Test_ptr *)param_1,(char *)param_2);
  }
  return pTVar2;
}
