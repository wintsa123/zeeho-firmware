// 功能：通过过程链接表转发对 Aws::Crt::Optional::has_value 的调用。
// 名称：has_value
// 地址：0x30ef94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
has_value(Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
          *this)

{
  has_value(this);
  return;
}
