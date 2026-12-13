// 功能：构造 MarkAsIgnored 对象。
// 名称：MarkAsIgnored
// 地址：0xa63fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MarkAsIgnored::MarkAsIgnored(char const*) */

MarkAsIgnored * __thiscall
testing::internal::MarkAsIgnored::MarkAsIgnored(MarkAsIgnored *this,char *param_1)

{
  string asStack_34 [8];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  GetIgnoredParameterizedTestSuites_abi_cxx11_();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,param_1,aaStack_14);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_34);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
