// 功能：构造 _NFA 对象。
// 名称：_NFA
// 地址：0x24329c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_NFA(std::locale const&,
   std::regex_constants::syntax_option_type) */

_NFA<std::__cxx11::regex_traits<char>> * __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_NFA
          (_NFA<std::__cxx11::regex_traits<char>> *this,locale *param_1,undefined4 param_3)

{
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  _NFA_base::_NFA_base((_NFA_base *)this,param_3);
  vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::vector
            ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *)
             (this + 0x1c));
  __cxx11::regex_traits<char>::regex_traits((regex_traits<char> *)(this + 0x28));
  std::locale::locale(auStack_14,param_1);
  __cxx11::regex_traits<char>::imbue(auStack_18,this + 0x28,auStack_14);
  std::locale::~locale(auStack_18);
  std::locale::~locale(auStack_14);
  return this;
}
