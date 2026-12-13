// 功能：析构 ScopedFakeTestPartResultReporter 对象。
// 名称：~ScopedFakeTestPartResultReporter
// 地址：0xa7770
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedFakeTestPartResultReporter::~ScopedFakeTestPartResultReporter() */

ScopedFakeTestPartResultReporter * __thiscall
testing::ScopedFakeTestPartResultReporter::~ScopedFakeTestPartResultReporter
          (ScopedFakeTestPartResultReporter *this)

{
  UnitTestImpl *this_00;

  *(undefined ***)this = &PTR__ScopedFakeTestPartResultReporter_000eba18;
  this_00 = (UnitTestImpl *)internal::GetUnitTestImpl();
  if (*(int *)(this + 4) == 1) {
    internal::UnitTestImpl::SetGlobalTestPartResultReporter
              (this_00,*(TestPartResultReporterInterface **)(this + 8));
  }
  else {
    internal::UnitTestImpl::SetTestPartResultReporterForCurrentThread
              (this_00,*(TestPartResultReporterInterface **)(this + 8));
  }
  TestPartResultReporterInterface::~TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  return this;
}
