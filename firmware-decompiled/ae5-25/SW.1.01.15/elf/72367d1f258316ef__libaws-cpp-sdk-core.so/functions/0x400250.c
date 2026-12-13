// 功能：构造 TlsContextPkcs11Options 对象。
// 名称：TlsContextPkcs11Options
// 地址：0x400250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextPkcs11Options::TlsContextPkcs11Options(std::shared_ptr<Aws::Crt::Io::Pkcs11Lib>
   const&, aws_allocator*) */

TlsContextPkcs11Options * __thiscall
Aws::Crt::Io::TlsContextPkcs11Options::TlsContextPkcs11Options
          (TlsContextPkcs11Options *this,shared_ptr *param_1,aws_allocator *param_2)

{
  std::shared_ptr<Aws::Crt::Io::Pkcs11Lib>::shared_ptr
            ((shared_ptr<Aws::Crt::Io::Pkcs11Lib> *)this,param_1);
  Optional<unsigned_long_long>::Optional((Optional<unsigned_long_long> *)(this + 8));
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  Optional((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
            *)(this + 0x18));
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  Optional((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
            *)(this + 0x38));
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  Optional((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
            *)(this + 0x58));
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  Optional((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
            *)(this + 0x78));
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  Optional((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
            *)(this + 0x98));
  return this;
}
