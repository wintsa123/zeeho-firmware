// 功能：功能未能确认；可见对 HasSameFixtureClass、internal::GetUnitTestImpl 的调用。
// 名称：Run
// 地址：0xab3e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::Run() */

void __thiscall testing::Test::Run(Test *this)

{
  bool bVar1;
  char cVar2;
  UnitTestImpl *this_00;
  int *piVar3;

  cVar2 = HasSameFixtureClass();
  if (cVar2 == '\x01') {
    this_00 = (UnitTestImpl *)internal::GetUnitTestImpl();
    piVar3 = (int *)internal::UnitTestImpl::os_stack_trace_getter(this_00);
    (**(code **)(*piVar3 + 0xc))(piVar3);
    internal::HandleExceptionsInMethodIfSupported<testing::Test,void>
              (this,(_func_void *)0x8,(char *)0x1);
    cVar2 = HasFatalFailure();
    if ((cVar2 == '\x01') || (cVar2 = IsSkipped(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      piVar3 = (int *)internal::UnitTestImpl::os_stack_trace_getter(this_00);
      (**(code **)(*piVar3 + 0xc))(piVar3);
      internal::HandleExceptionsInMethodIfSupported<testing::Test,void>
                (this,(_func_void *)0x10,(char *)0x1);
    }
    piVar3 = (int *)internal::UnitTestImpl::os_stack_trace_getter(this_00);
    (**(code **)(*piVar3 + 0xc))(piVar3);
    internal::HandleExceptionsInMethodIfSupported<testing::Test,void>
              (this,(_func_void *)0xc,(char *)0x1);
  }
  return;
}
