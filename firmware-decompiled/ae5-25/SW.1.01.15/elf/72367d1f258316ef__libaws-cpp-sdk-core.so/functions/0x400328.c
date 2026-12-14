// 功能：设置 PKCS#11 证书文件路径：保存 certificate file path 字符串。
// 名称：SetCertificateFilePath
// 地址：0x400328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextPkcs11Options::SetCertificateFilePath(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
Aws::Crt::Io::TlsContextPkcs11Options::SetCertificateFilePath
          (TlsContextPkcs11Options *this,basic_string *param_1)

{
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  operator=((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             *)(this + 0x78),param_1);
  return;
}
