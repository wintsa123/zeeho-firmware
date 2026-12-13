// 功能：功能未能确认；可见对 _M_assertion、_M_atom 的调用。
// 名称：_M_term
// 地址：0x23385c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_term() */

undefined4 __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_term
          (_Compiler<std::__cxx11::regex_traits<char>> *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _M_assertion(this);
  if (iVar1 == 0) {
    iVar1 = _M_atom(this);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      do {
        iVar1 = _M_quantifier(this);
      } while (iVar1 != 0);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
