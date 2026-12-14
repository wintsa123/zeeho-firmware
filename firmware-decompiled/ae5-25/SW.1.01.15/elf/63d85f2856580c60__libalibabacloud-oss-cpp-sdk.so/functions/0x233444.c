// 功能：实现 _M_scan_in_brace：解析输入并执行相应处理流程；调用 __throw_regex_error、is、_ScannerBase::_M_is_basic、std::__cxx11::string::assign，使用字符串 "Unexpected end of regex when in brace express…"，根据条件分支处理，包含循环遍历。
// 名称：_M_scan_in_brace
// 地址：0x233444
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_scan_in_brace() */

void __thiscall std::__detail::_Scanner<char>::_M_scan_in_brace(_Scanner<char> *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;

  if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
    __throw_regex_error(6,"Unexpected end of regex when in brace expression.");
  }
  pcVar4 = *(char **)(this + 0x94);
  *(char **)(this + 0x94) = pcVar4 + 1;
  cVar1 = *pcVar4;
  iVar3 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x800,cVar1);
  if (iVar3 == 0) {
    if (cVar1 == ',') {
      *(undefined4 *)(this + 0x84) = 0x19;
    }
    else {
      iVar3 = _ScannerBase::_M_is_basic((_ScannerBase *)this);
      if (iVar3 == 0) {
        if (cVar1 == '}') {
          *(undefined4 *)(this + 0x7c) = 0;
          *(undefined4 *)(this + 0x84) = 0xd;
        }
        else {
          __throw_regex_error(7,"Unexpected character in brace expression.");
        }
      }
      else if (((cVar1 == '\\') && (*(int *)(this + 0x94) != *(int *)(this + 0x98))) &&
              (**(char **)(this + 0x94) == '}')) {
        *(undefined4 *)(this + 0x7c) = 0;
        *(undefined4 *)(this + 0x84) = 0xd;
        *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
      }
      else {
        __throw_regex_error(7,"Unexpected character in brace expression.");
      }
    }
  }
  else {
    *(undefined4 *)(this + 0x84) = 0x1a;
    std::__cxx11::string::assign((uint)(this + 0xa0),'\x01');
    while( true ) {
      if ((*(int *)(this + 0x94) == *(int *)(this + 0x98)) ||
         (iVar3 = ctype<char>::is(*(ctype<char> **)(this + 0x9c),0x800,**(char **)(this + 0x94)),
         iVar3 == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (!bVar2) break;
      pcVar4 = *(char **)(this + 0x94);
      *(char **)(this + 0x94) = pcVar4 + 1;
      std::__cxx11::string::operator+=((string *)(this + 0xa0),*pcVar4);
    }
  }
  return;
}
