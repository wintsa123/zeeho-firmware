// 功能：功能未能确认。
// 名称：reportable_disabled_test_count
// 地址：0xabc14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::reportable_disabled_test_count() const */

int __thiscall testing::TestSuite::reportable_disabled_test_count(TestSuite *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
                    ((vector *)(this + 0x20),TestReportableDisabled);
  return iVar1;
}
