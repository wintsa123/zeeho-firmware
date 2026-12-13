// 功能：析构 DefaultPerThreadTestPartResultReporter 对象。
// 名称：~DefaultPerThreadTestPartResultReporter
// 地址：0xd58b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultPerThreadTestPartResultReporter::~DefaultPerThreadTestPartResultReporter()
    */

DefaultPerThreadTestPartResultReporter * __thiscall
testing::internal::DefaultPerThreadTestPartResultReporter::~DefaultPerThreadTestPartResultReporter
          (DefaultPerThreadTestPartResultReporter *this)

{
  *(undefined ***)this = &PTR__DefaultPerThreadTestPartResultReporter_000eb9d8;
  TestPartResultReporterInterface::~TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  return this;
}
