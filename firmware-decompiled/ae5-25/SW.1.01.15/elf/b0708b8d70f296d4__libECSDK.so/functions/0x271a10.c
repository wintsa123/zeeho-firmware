// 功能：功能未能确认；可见对 std::string::string 的调用。
// 名称：grouping
// 地址：0x271a10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::grouping() const */

void std::moneypunct<wchar_t,false>::grouping(void)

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
