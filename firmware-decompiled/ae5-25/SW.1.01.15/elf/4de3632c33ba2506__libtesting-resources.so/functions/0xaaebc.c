// 功能：功能未能确认；可见对 size 的调用。
// 名称：test_property_count
// 地址：0xaaebc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::test_property_count() const */

undefined4 __thiscall testing::TestResult::test_property_count(TestResult *this)

{
  undefined4 uVar1;

  uVar1 = std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::size
                    ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)
                     (this + 0x2c));
  return uVar1;
}
