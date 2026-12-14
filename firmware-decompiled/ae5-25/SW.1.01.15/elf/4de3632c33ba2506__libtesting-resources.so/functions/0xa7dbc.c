// 功能：统计计划运行的测试套件数量。
// 名称：test_suite_to_run_count
// 地址：0xa7dbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::test_suite_to_run_count() const */

int __thiscall testing::internal::UnitTestImpl::test_suite_to_run_count(UnitTestImpl *this)

{
  int iVar1;

  iVar1 = CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
                    ((vector *)(this + 0x68),FUN_000a61d6 + 1);
  return iVar1;
}
