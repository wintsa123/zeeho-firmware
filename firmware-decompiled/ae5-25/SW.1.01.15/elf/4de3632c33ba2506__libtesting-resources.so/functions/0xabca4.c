// 功能：遍历测试套件内 TestInfo，统计计划运行的测试数量。
// 名称：test_to_run_count
// 地址：0xabca4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::test_to_run_count() const */

int __thiscall testing::TestSuite::test_to_run_count(TestSuite *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
                    ((vector *)(this + 0x20),ShouldRunTest);
  return iVar1;
}
