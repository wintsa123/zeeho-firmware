// 功能：从首参数 +0x7c 取出转发对象，保留 r1 至 r3，经 0x2deac 尾跳到 WifiControlPrivate::staConnect(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const&, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const&, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const&, WifiControl::WifiEncrypt)，本件目标 0x54c68。伪代码可能省略透传参数。
// 名称：staConnect
// 地址：0x56684
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staConnect(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, WifiControl::WifiEncrypt) */

void WifiControl::staConnect(int param_1)

{
  (*(code *)&LAB_0002deb0)(*(undefined4 *)(param_1 + 0x7c));
  return;
}
