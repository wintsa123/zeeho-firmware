// 功能：功能未能确认；可见对 std::string::string 的调用。
// 名称：do_falsename
// 地址：0x41cf07cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<char>::do_falsename() const */

void std::numpunct<char>::do_falsename(void)

{
  string *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::string::string(in_r0,*(char **)(*(int *)(in_r1 + 8) + 0x1c),aaStack_c);
  return;
}
