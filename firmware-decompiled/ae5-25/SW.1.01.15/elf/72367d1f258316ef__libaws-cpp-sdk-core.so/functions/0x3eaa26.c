// 功能：功能未能确认；可见对 size、_M_replace 的调用。
// 名称：assign
// 地址：0x3eaa26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::assign(char const*, unsigned int) */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::assign
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          char *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = size(this);
  uVar2 = _M_replace(this,0,uVar1,param_1,param_2);
  return uVar2;
}
