// 功能：功能未能确认；通过 this + 0x38 处的函数指针间接调用。
// 名称：RunSetUpTestSuite
// 地址：0xbb158
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::RunSetUpTestSuite() */

void __thiscall testing::TestSuite::RunSetUpTestSuite(TestSuite *this)

{
  if (*(int *)(this + 0x38) != 0) {
    (**(code **)(this + 0x38))();
  }
  return;
}
