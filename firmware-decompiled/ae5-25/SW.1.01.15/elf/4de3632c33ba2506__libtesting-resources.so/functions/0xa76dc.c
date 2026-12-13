// 功能：构造 ScopedFakeTestPartResultReporter 对象。
// 名称：ScopedFakeTestPartResultReporter
// 地址：0xa76dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedFakeTestPartResultReporter::ScopedFakeTestPartResultReporter(testing::ScopedFakeTestPartResultReporter::InterceptMode,
   testing::TestPartResultArray*) */

ScopedFakeTestPartResultReporter * __thiscall
testing::ScopedFakeTestPartResultReporter::ScopedFakeTestPartResultReporter
          (ScopedFakeTestPartResultReporter *this,undefined4 param_2,undefined4 param_3)

{
  TestPartResultReporterInterface::TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  *(undefined ***)this = &PTR__ScopedFakeTestPartResultReporter_000eba18;
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  Init(this);
  return this;
}
