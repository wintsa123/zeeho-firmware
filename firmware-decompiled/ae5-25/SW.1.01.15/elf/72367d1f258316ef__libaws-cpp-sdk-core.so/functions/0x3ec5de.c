// 功能：功能未能确认；可见对 data、length 的调用。
// 名称：ByteCursorFromString
// 地址：0x3ec5de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteCursorFromString(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

Crt * __thiscall Aws::Crt::ByteCursorFromString(Crt *this,basic_string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::data
                    ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                     param_1);
  uVar2 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          length((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1);
  aws_byte_cursor_from_array(this,uVar1,uVar2);
  return this;
}
