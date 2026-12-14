// 功能：若套件定义了 TearDownTestSuite 钩子则调用它。
// 名称：RunTearDownTestSuite
// 地址：0xbb176
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::RunTearDownTestSuite() */

void __thiscall testing::TestSuite::RunTearDownTestSuite(TestSuite *this)

{
  if (*(int *)(this + 0x3c) != 0) {
    (**(code **)(this + 0x3c))();
  }
  return;
}
