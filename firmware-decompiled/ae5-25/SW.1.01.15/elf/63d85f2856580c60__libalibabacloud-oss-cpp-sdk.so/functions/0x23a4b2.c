// 功能：构造 _RegexMask 对象。
// 名称：_RegexMask
// 地址：0x23a4b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask::_RegexMask(unsigned short, unsigned char) */

_RegexMask * __thiscall
std::__cxx11::regex_traits<char>::_RegexMask::_RegexMask
          (_RegexMask *this,ushort param_1,uchar param_2)

{
  *(ushort *)this = param_1;
  this[2] = (_RegexMask)param_2;
  return this;
}
