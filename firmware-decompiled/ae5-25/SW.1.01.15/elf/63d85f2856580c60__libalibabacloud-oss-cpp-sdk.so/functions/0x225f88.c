// 功能：功能未能确认；可见对 std::locale::locale 的调用。
// 名称：getloc
// 地址：0x225f88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ios_base::getloc() const */

void * std::ios_base::getloc(void)

{
  void *in_r0;
  int in_r1;

  std::locale::locale(in_r0,(locale *)(in_r1 + 0x6c));
  return in_r0;
}
