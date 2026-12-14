// 功能：实现 grouping：处理相关业务逻辑；调用 strlen、__cxx11::string::_M_construct<char_const*>，根据条件分支处理，返回处理结果。
// 名称：grouping
// 地址：0x41cda61c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::grouping() const */

void std::__cxx11::moneypunct<wchar_t,false>::grouping(void)

{
  int *in_r0;
  int *in_r1;
  char *__s;

  if (*(code **)(*in_r1 + 0x10) != do_grouping) {
    (**(code **)(*in_r1 + 0x10))();
    return;
  }
  __s = *(char **)(in_r1[2] + 8);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (char *)0x0) {
    strlen(__s);
  }
  __cxx11::string::_M_construct<char_const*>();
  return;
}
