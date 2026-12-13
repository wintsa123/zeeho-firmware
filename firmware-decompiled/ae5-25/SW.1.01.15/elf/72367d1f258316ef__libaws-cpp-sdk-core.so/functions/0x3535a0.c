// 功能：功能未能确认；可见对 pointer_to 的调用。
// 名称：_M_local_data
// 地址：0x3535a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_local_data() const */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_local_data
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  undefined4 uVar1;

  uVar1 = pointer_traits<char_const*>::pointer_to((char *)(this + 0xc));
  return uVar1;
}
