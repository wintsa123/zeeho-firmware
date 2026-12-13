// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0xbd5a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>::~pair()
    */

pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
* __thiscall
std::
pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
::~pair(pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
        *this)

{
  testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::
  ~TypeParameterizedTestSuiteInfo((TypeParameterizedTestSuiteInfo *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
