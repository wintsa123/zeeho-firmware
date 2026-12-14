// 功能：TestResult::Clear：清空测试结果数组与测试属性数组。
// 名称：Clear
// 地址：0xaad32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::Clear() */

void __thiscall testing::TestResult::Clear(TestResult *this)

{
  std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::clear
            ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
             (this + 0x20));
  std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::clear
            ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)(this + 0x2c));
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  return;
}
