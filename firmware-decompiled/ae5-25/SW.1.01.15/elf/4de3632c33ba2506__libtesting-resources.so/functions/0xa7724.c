// 功能：功能未能确认；可见对 internal::GetUnitTestImpl、internal::UnitTestImpl::GetGlobalTestPartResultReporter 的调用。
// 名称：Init
// 地址：0xa7724
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedFakeTestPartResultReporter::Init() */

void __thiscall
testing::ScopedFakeTestPartResultReporter::Init(ScopedFakeTestPartResultReporter *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)internal::GetUnitTestImpl();
  if (*(int *)(this + 4) == 1) {
    uVar1 = internal::UnitTestImpl::GetGlobalTestPartResultReporter(this_00);
    *(undefined4 *)(this + 8) = uVar1;
    internal::UnitTestImpl::SetGlobalTestPartResultReporter
              (this_00,(TestPartResultReporterInterface *)this);
  }
  else {
    uVar1 = internal::UnitTestImpl::GetTestPartResultReporterForCurrentThread(this_00);
    *(undefined4 *)(this + 8) = uVar1;
    internal::UnitTestImpl::SetTestPartResultReporterForCurrentThread
              (this_00,(TestPartResultReporterInterface *)this);
  }
  return;
}
