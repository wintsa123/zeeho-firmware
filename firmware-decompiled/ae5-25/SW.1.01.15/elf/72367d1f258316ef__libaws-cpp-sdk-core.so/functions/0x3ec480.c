// 功能：basic_string：获取底层数据的指针。
// 名称：data
// 地址：0x3ec480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >::data()
   const */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::data
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  undefined4 uVar1;

  uVar1 = _M_data(this);
  return uVar1;
}
