// 功能：析构 Test 对象。
// 名称：~Test
// 地址：0xaaf20
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::~Test() */

Test * __thiscall testing::Test::~Test(Test *this)

{
  *(undefined **)this = &DAT_000eba4c;
  std::
  unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
  ::~unique_ptr((unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
                 *)(this + 4));
  return this;
}
