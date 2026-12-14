// 功能：实现 _M_add_equivalence_class：设置、写入或发送数据；调用 std::__cxx11::string::data、std::__cxx11::string::size、__cxx11::regex_traits<char>::lookup_collatename<char_const*>、std::__cxx11::string::empty、__throw_regex_error，使用字符串 "Invalid equivalence class."，根据条件分支处理，读写参数对象字段。
// 名称：_M_add_equivalence_class
// 地址：0x241ef0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   false>::_M_add_equivalence_class(std::__cxx11::string const&) */

void std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::
     _M_add_equivalence_class(string *param_1)

{
  int iVar1;
  char *pcVar2;
  string asStack_48 [24];
  string asStack_30 [28];

  pcVar2 = *(char **)(param_1 + 0x38);
  std::__cxx11::string::data();
  std::__cxx11::string::data();
  std::__cxx11::string::size();
  __cxx11::regex_traits<char>::lookup_collatename<char_const*>((char *)asStack_48,pcVar2);
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 != 0) {
    __throw_regex_error(0,"Invalid equivalence class.");
  }
  pcVar2 = *(char **)(param_1 + 0x38);
  std::__cxx11::string::data();
  std::__cxx11::string::data();
  std::__cxx11::string::size();
  __cxx11::regex_traits<char>::transform_primary<char_const*>((char *)asStack_30,pcVar2);
  std::__cxx11::string::operator=(asStack_48,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 0xc),
             asStack_48);
  std::__cxx11::string::~string(asStack_48);
  return;
}
