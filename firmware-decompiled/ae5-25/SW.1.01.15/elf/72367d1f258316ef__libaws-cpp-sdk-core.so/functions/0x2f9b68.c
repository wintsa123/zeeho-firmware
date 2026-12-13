// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::StlAllocator 的调用。
// 名称：StlAllocator
// 地址：0x2f9b68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::StlAllocator
          (StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this,
          StlAllocator *param_1)

{
  StlAllocator(this,param_1);
  return;
}
