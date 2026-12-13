// 功能：功能未能确认；可见对 is_open 的调用。
// 名称：is_open
// 地址：0x41ce4f20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::is_open() const */

void __thiscall std::filebuf::is_open(filebuf *this)

{
  __basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
  return;
}
