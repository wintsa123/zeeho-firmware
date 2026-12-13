// 功能：功能未能确认；可见对 size 的调用。
// 名称：total_test_suite_count
// 地址：0xa7da0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::total_test_suite_count() const */

undefined4 __thiscall testing::internal::UnitTestImpl::total_test_suite_count(UnitTestImpl *this)

{
  undefined4 uVar1;

  uVar1 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::size
                    ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                     (this + 0x68));
  return uVar1;
}
