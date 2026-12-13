// 功能：功能未能确认；可见对 is_open 的调用。
// 名称：is_open
// 地址：0x26c2bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::fstream::is_open() const */

void __thiscall std::fstream::is_open(fstream *this)

{
  __basic_file<char>::is_open((__basic_file<char> *)(this + 0x44));
  return;
}
