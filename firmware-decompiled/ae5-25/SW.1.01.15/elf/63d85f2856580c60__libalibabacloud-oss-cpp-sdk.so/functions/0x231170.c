// 功能：构造 _Scanner 对象。
// 名称：_Scanner
// 地址：0x231170
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_Scanner(char const*, char const*,
   std::regex_constants::syntax_option_type, std::locale) */

_Scanner<char> * __thiscall
std::__detail::_Scanner<char>::_Scanner
          (_Scanner<char> *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          locale *param_5)

{
  ctype *pcVar1;
  int iVar2;

  _ScannerBase::_ScannerBase((_ScannerBase *)this,param_4);
  *(undefined4 *)(this + 0x94) = param_1;
  *(undefined4 *)(this + 0x98) = param_2;
  pcVar1 = use_facet<std::ctype<char>const>(param_5);
  *(ctype **)(this + 0x9c) = pcVar1;
  std::__cxx11::string::string((string *)(this + 0xa0));
  iVar2 = _ScannerBase::_M_is_ecma((_ScannerBase *)this);
  if (iVar2 == 0) {
    *(code **)(this + 0xb8) = _M_eat_escape_posix;
    *(undefined4 *)(this + 0xbc) = 0;
  }
  else {
    *(code **)(this + 0xb8) = _M_eat_escape_ecma;
    *(undefined4 *)(this + 0xbc) = 0;
  }
  _M_advance(this);
  return this;
}
