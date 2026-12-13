// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：curr_symbol
// 地址：0x41cd0910
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::curr_symbol() const */

void std::__cxx11::moneypunct<char,false>::curr_symbol(void)

{
  int *in_r0;
  int *in_r1;
  char *__s;

  if (*(code **)(*in_r1 + 0x14) != do_curr_symbol) {
    (**(code **)(*in_r1 + 0x14))();
    return;
  }
  __s = *(char **)(in_r1[2] + 0x14);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (char *)0x0) {
    strlen(__s);
  }
  __cxx11::string::_M_construct<char_const*>();
  return;
}
