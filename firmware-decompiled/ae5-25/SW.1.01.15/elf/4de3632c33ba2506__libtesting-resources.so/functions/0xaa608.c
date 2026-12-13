// 功能：构造 TestResult 对象。
// 名称：TestResult
// 地址：0xaa608
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::TestResult() */

TestResult * __thiscall testing::TestResult::TestResult(TestResult *this)

{
  internal::Mutex::Mutex((Mutex *)this);
  std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::vector
            ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
             (this + 0x20));
  std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::vector
            ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)(this + 0x2c));
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  return this;
}
