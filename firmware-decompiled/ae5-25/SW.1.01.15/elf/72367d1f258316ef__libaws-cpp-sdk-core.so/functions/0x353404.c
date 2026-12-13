// 功能：功能未能确认；可见对 _M_data、_M_local_data 的调用。
// 名称：_M_is_local
// 地址：0x353404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_is_local() const */

bool __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_is_local
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  int iVar1;
  int iVar2;

  iVar1 = _M_data(this);
  iVar2 = _M_local_data(this);
  return iVar1 == iVar2;
}
