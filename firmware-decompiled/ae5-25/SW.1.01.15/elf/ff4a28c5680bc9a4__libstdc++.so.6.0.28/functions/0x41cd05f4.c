// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：do_positive_sign
// 地址：0x41cd05f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::do_positive_sign() const */

void std::__cxx11::moneypunct<char,false>::do_positive_sign(void)

{
  int *in_r0;
  int in_r1;
  char *__s;

  __s = *(char **)(*(int *)(in_r1 + 8) + 0x1c);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (char *)0x0) {
    strlen(__s);
  }
  __cxx11::string::_M_construct<char_const*>();
  return;
}
