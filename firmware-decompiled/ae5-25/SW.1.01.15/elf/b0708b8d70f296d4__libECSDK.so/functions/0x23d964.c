// 功能：功能未能确认；可见对 std::string::string 的调用。
// 名称：curr_symbol
// 地址：0x23d964
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::curr_symbol() const */

void std::moneypunct<char,false>::curr_symbol(void)

{
  string *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x14) == do_curr_symbol) {
    std::string::string(in_r0,*(char **)(in_r1[2] + 0x14),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x14))();
  return;
}
