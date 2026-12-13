// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask>
// 地址：0x16a3ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::regex_traits<char>::_RegexMask>::
construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask>
          (new_allocator<std::__cxx11::regex_traits<char>::_RegexMask> *this,_RegexMask *param_1,
          _RegexMask *param_2)

{
  construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask>
            (this,param_1,param_2);
  return;
}
