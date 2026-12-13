// 功能：功能未能确认；通过 this + 0x3c 处的函数指针间接调用。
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
