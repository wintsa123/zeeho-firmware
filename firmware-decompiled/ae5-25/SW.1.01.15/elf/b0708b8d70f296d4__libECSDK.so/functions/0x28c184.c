// 功能：功能未能确认；可见对 fd 的调用。
// 名称：fd
// 地址：0x28c184
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<char, std::char_traits<char> >::fd() */

void __thiscall
__gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::fd
          (stdio_filebuf<char,std::char_traits<char>> *this)

{
  std::__basic_file<char>::fd((__basic_file<char> *)(this + 0x38));
  return;
}
