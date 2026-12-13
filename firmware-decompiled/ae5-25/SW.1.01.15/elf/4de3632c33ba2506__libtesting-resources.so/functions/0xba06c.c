// 功能：功能未能确认；可见对 Message::GetString_abi_cxx11_、string 的调用。
// 名称：operator<<
// 地址：0xba06c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, testing::Message const&) */

ostream * testing::operator<<(ostream *param_1,Message *param_2)

{
  ostream *poVar1;
  string asStack_28 [28];

  Message::GetString_abi_cxx11_();
  poVar1 = std::operator<<(param_1,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return poVar1;
}
