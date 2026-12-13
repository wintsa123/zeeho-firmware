// 功能：析构 TestInfo 对象。
// 名称：~TestInfo
// 地址：0xab652
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::~TestInfo() */

TestInfo * __thiscall testing::TestInfo::~TestInfo(TestInfo *this)

{
  if (*(int *)(this + 0x5c) != 0) {
    (**(code **)(**(int **)(this + 0x5c) + 4))(*(undefined4 *)(this + 0x5c));
  }
  TestResult::~TestResult((TestResult *)(this + 0x60));
  internal::CodeLocation::~CodeLocation((CodeLocation *)(this + 0x38));
  std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
  ~unique_ptr((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
               *)(this + 0x34));
  std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
  ~unique_ptr((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
               *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
