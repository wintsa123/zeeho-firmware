// 功能：析构 AssertHelperData 对象。
// 名称：~AssertHelperData
// 地址：0xbd512
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AssertHelper::AssertHelperData::~AssertHelperData() */

AssertHelperData * __thiscall
testing::internal::AssertHelper::AssertHelperData::~AssertHelperData(AssertHelperData *this)

{
  std::__cxx11::string::~string((string *)(this + 0xc));
  return this;
}
