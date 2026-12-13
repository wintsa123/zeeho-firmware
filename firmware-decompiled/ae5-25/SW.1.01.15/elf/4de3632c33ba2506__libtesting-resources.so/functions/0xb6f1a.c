// 功能：析构 ScopedTrace 对象。
// 名称：~ScopedTrace
// 地址：0xb6f1a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedTrace::~ScopedTrace() */

ScopedTrace * __thiscall testing::ScopedTrace::~ScopedTrace(ScopedTrace *this)

{
  UnitTest *this_00;

  this_00 = (UnitTest *)UnitTest::GetInstance();
  UnitTest::PopGTestTrace(this_00);
  return this;
}
