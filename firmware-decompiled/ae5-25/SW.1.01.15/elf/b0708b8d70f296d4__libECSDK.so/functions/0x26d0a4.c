// 功能：功能未能确认；可见对 is_open 的调用。
// 名称：is_open
// 地址：0x26d0a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wifstream::is_open() const */

void __thiscall std::wifstream::is_open(wifstream *this)

{
  __basic_file<char>::is_open((__basic_file<char> *)(this + 0x40));
  return;
}
