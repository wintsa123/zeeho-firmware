// 功能：实现 do_falsename：处理相关业务逻辑；调用 strlen、__cxx11::string::_M_construct<char_const*>，根据条件分支处理，返回处理结果。
// 名称：do_falsename
// 地址：0x41cd04c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::do_falsename() const */

void std::__cxx11::numpunct<char>::do_falsename(void)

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
