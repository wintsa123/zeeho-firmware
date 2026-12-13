// 功能：析构 TestSuite 对象。
// 名称：~TestSuite
// 地址：0xabddc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::~TestSuite() */

TestSuite * __thiscall testing::TestSuite::~TestSuite(TestSuite *this)

{
  *(undefined ***)this = &PTR__TestSuite_000eba3c;
  internal::
  ForEach<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,void(*)(testing::TestInfo*)>
            ((vector *)(this + 0x20),FUN_000b817c + 1);
  TestResult::~TestResult((TestResult *)(this + 0x58));
  std::vector<int,std::allocator<int>>::~vector((vector<int,std::allocator<int>> *)(this + 0x2c));
  std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::~vector
            ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)(this + 0x20));
  std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
  ~unique_ptr((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
               *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
