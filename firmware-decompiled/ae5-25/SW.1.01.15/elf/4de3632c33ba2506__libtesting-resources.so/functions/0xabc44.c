// 功能：遍历测试套件内 TestInfo，统计被禁用测试的总数。
// 名称：disabled_test_count
// 地址：0xabc44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::disabled_test_count() const */

int __thiscall testing::TestSuite::disabled_test_count(TestSuite *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
                    ((vector *)(this + 0x20),TestDisabled);
  return iVar1;
}
