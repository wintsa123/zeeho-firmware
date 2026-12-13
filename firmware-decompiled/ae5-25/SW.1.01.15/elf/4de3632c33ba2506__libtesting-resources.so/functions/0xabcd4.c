// 功能：功能未能确认；可见对 size 的调用。
// 名称：total_test_count
// 地址：0xabcd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::total_test_count() const */

undefined4 __thiscall testing::TestSuite::total_test_count(TestSuite *this)

{
  undefined4 uVar1;

  uVar1 = std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::size
                    ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)(this + 0x20))
  ;
  return uVar1;
}
