// 功能：功能未能确认；可见对 is_open 的调用。
// 名称：is_open
// 地址：0x26c684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::is_open() const */

void __thiscall std::wfilebuf::is_open(wfilebuf *this)

{
  __basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
  return;
}
