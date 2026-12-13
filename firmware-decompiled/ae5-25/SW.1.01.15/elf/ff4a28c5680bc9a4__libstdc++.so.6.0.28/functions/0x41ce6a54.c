// 功能：功能未能确认；可见对 is_open 的调用。
// 名称：is_open
// 地址：0x41ce6a54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::is_open() const */

void std::wifstream::is_open(void)

{
  int in_r0;

  __basic_file<char>::is_open((__basic_file<char> *)(in_r0 + 0x40));
  return;
}
