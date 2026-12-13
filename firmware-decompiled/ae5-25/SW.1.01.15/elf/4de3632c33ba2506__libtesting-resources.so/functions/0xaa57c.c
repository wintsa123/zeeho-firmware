// 功能：功能未能确认；可见对 Message::GetString_abi_cxx11_、std::__cxx11::string::empty 的调用。
// 名称：AppendUserMessage
// 地址：0xaa57c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AppendUserMessage(std::__cxx11::string const&, testing::Message const&) */

string * testing::internal::AppendUserMessage(string *param_1,Message *param_2)

{
  int iVar1;
  string asStack_38 [24];
  string asStack_20 [24];

  Message::GetString_abi_cxx11_();
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    iVar1 = std::__cxx11::string::empty();
    if (iVar1 == 0) {
      std::operator+(asStack_20,(char *)param_2);
      std::operator+(param_1,asStack_20);
      std::__cxx11::string::~string(asStack_20);
    }
    else {
      std::__cxx11::string::string(param_1,asStack_38);
    }
  }
  else {
    std::__cxx11::string::string(param_1,(string *)param_2);
  }
  std::__cxx11::string::~string(asStack_38);
  return param_1;
}
