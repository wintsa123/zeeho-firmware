// 功能：功能未能确认；可见对 std::string::string 的调用。
// 名称：positive_sign
// 地址：0x41cf0f98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::positive_sign() const */

void std::moneypunct<char,false>::positive_sign(void)

{
  string *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x18) == do_positive_sign) {
    std::string::string(in_r0,*(char **)(in_r1[2] + 0x1c),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x18))();
  return;
}
