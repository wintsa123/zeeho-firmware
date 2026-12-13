// 功能：功能未能确认；可见对 locale::locale 的调用。
// 名称：getloc
// 地址：0x41d0884c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::getloc() const */

void std::streambuf::getloc(void)

{
  locale *in_r0;
  int in_r1;

  locale::locale(in_r0,(locale *)(in_r1 + 0x1c));
  return;
}
