// 功能：构造 DefaultPerThreadTestPartResultReporter 对象。
// 名称：DefaultPerThreadTestPartResultReporter
// 地址：0xa7c4a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultPerThreadTestPartResultReporter::DefaultPerThreadTestPartResultReporter(testing::internal::UnitTestImpl*)
    */

DefaultPerThreadTestPartResultReporter * __thiscall
testing::internal::DefaultPerThreadTestPartResultReporter::DefaultPerThreadTestPartResultReporter
          (DefaultPerThreadTestPartResultReporter *this,UnitTestImpl *param_1)

{
  TestPartResultReporterInterface::TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  *(undefined ***)this = &PTR__DefaultPerThreadTestPartResultReporter_000eb9d8;
  *(UnitTestImpl **)(this + 4) = param_1;
  return this;
}
