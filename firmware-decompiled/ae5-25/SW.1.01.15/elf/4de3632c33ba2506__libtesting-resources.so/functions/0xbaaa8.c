// 功能：析构 TestPartResultReporterInterface 对象。
// 名称：~TestPartResultReporterInterface
// 地址：0xbaaa8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResultReporterInterface::~TestPartResultReporterInterface() */

TestPartResultReporterInterface * __thiscall
testing::TestPartResultReporterInterface::~TestPartResultReporterInterface
          (TestPartResultReporterInterface *this)

{
  ~TestPartResultReporterInterface(this);
  operator_delete(this);
  return this;
}
