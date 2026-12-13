// 功能：basic_string：返回以空字符结尾的字符串指针。
// 名称：c_str
// 地址：0x3ea42a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >::c_str()
   const */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  undefined4 uVar1;

  uVar1 = _M_data(this);
  return uVar1;
}
