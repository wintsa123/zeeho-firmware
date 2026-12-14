// 功能：实现 negative_sign：转换、编码或序列化数据；调用 strlen、__cxx11::string::_M_construct<char_const*>，根据条件分支处理，返回处理结果。
// 名称：negative_sign
// 地址：0x41cd09a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::negative_sign() const */

void std::__cxx11::moneypunct<char,false>::negative_sign(void)

{
  int *in_r0;
  int *in_r1;
  char *__s;

  if (*(code **)(*in_r1 + 0x1c) != do_negative_sign) {
    (**(code **)(*in_r1 + 0x1c))();
    return;
  }
  __s = *(char **)(in_r1[2] + 0x24);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (char *)0x0) {
    strlen(__s);
  }
  __cxx11::string::_M_construct<char_const*>();
  return;
}
