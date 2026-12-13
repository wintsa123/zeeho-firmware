// 功能：功能未能确认；可见对 lambda、empty 的调用。
// 名称：operator()
// 地址：0x234ecc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char>
   >::_M_quantifier()::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_quantifier()::{lambda()#1}::
operator()(_lambda___1_ *this)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
          ::empty((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
                   *)(*(int *)this + 0xe4));
  if (iVar1 != 0) {
    __throw_regex_error(10,"Nothing to repeat before a quantifier.");
  }
  if ((**(char **)(this + 4) == '\0') ||
     (iVar1 = _M_match_token(*(_Compiler<std::__cxx11::regex_traits<char>> **)this,0x12), iVar1 == 0
     )) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  **(undefined1 **)(this + 4) = uVar2;
  return;
}
