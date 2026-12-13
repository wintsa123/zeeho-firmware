// 功能：功能未能确认。
// 名称：successful_test_count
// 地址：0xabb84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::successful_test_count() const */

int __thiscall testing::TestSuite::successful_test_count(TestSuite *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
                    ((vector *)(this + 0x20),TestPassed);
  return iVar1;
}
