// 功能：析构 TestResult 对象。
// 名称：~TestResult
// 地址：0xaa650
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::~TestResult() */

TestResult * __thiscall testing::TestResult::~TestResult(TestResult *this)

{
  std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::~vector
            ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)(this + 0x2c));
  std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::~vector
            ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
             (this + 0x20));
  internal::Mutex::~Mutex((Mutex *)this);
  return this;
}
