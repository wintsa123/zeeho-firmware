// 功能：功能未能确认；可见对 std::locale::locale 的调用。
// 名称：getloc
// 地址：0x23bff8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::getloc() const */

void * std::__cxx11::regex_traits<char>::getloc(void)

{
  void *in_r0;
  locale *in_r1;

  std::locale::locale(in_r0,in_r1);
  return in_r0;
}
