// 功能：功能未能确认；可见对 std::string::string 的调用。
// 名称：grouping
// 地址：0x41d0c634
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::grouping() const */

void std::numpunct<wchar_t>::grouping(void)

{
  string *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x10) == do_grouping) {
    std::string::string(in_r0,*(char **)(in_r1[2] + 8),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x10))();
  return;
}
