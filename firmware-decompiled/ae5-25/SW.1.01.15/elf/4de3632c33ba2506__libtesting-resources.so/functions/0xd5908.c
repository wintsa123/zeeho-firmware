// 功能：析构 DefaultGlobalTestPartResultReporter 对象。
// 名称：~DefaultGlobalTestPartResultReporter
// 地址：0xd5908
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultGlobalTestPartResultReporter::~DefaultGlobalTestPartResultReporter() */

DefaultGlobalTestPartResultReporter * __thiscall
testing::internal::DefaultGlobalTestPartResultReporter::~DefaultGlobalTestPartResultReporter
          (DefaultGlobalTestPartResultReporter *this)

{
  *(undefined ***)this = &PTR__DefaultGlobalTestPartResultReporter_000eb9ec;
  TestPartResultReporterInterface::~TestPartResultReporterInterface
            ((TestPartResultReporterInterface *)this);
  return this;
}
