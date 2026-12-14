// 功能：遍历测试套件内 TestInfo，统计可报告且应运行的测试数量。
// 名称：reportable_test_count
// 地址：0xabc74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::reportable_test_count() const */

int __thiscall testing::TestSuite::reportable_test_count(TestSuite *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
                    ((vector *)(this + 0x20),TestReportable);
  return iVar1;
}
