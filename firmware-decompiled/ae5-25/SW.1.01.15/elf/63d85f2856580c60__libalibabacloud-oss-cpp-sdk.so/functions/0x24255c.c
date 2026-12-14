// 功能：实现 _M_make_range：处理相关业务逻辑；调用 __throw_regex_error、_M_transform、make_pair<std::__cxx11::string,std::__cxx11::string>、push_back、pair，使用字符串 "Invalid range in bracket expression."，根据条件分支处理，返回处理结果。
// 名称：_M_make_range
// 地址：0x24255c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true, true>::_M_make_range(char,
   char) */

void __thiscall
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>::_M_make_range
          (_BracketMatcher<std::__cxx11::regex_traits<char>,true,true> *this,char param_1,
          char param_2)

{
  string asStack_70 [48];
  string asStack_40 [24];
  string asStack_28 [28];

  if ((byte)param_2 < (byte)param_1) {
    __throw_regex_error(8,"Invalid range in bracket expression.");
  }
  _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true>::_M_transform((char)asStack_40);
  _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true>::_M_transform((char)asStack_28);
  make_pair<std::__cxx11::string,std::__cxx11::string>(asStack_70,asStack_40);
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  ::push_back((vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
               *)(this + 0x18),(pair *)asStack_70);
  pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)asStack_70);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_40);
  return;
}
