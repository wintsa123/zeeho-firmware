// 功能：构造 CredentialsProviderSTSConfig 对象。
// 名称：CredentialsProviderSTSConfig
// 地址：0x3edcb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProviderSTSConfig::CredentialsProviderSTSConfig() */

CredentialsProviderSTSConfig * __thiscall
Aws::Crt::Auth::CredentialsProviderSTSConfig::CredentialsProviderSTSConfig
          (CredentialsProviderSTSConfig *this)

{
  std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::shared_ptr
            ((shared_ptr<Aws::Crt::Auth::ICredentialsProvider> *)this);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 8));
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 0x24)
            );
  *(undefined4 *)(this + 0x44) = 0;
  Io::TlsContext::TlsContext((TlsContext *)(this + 0x48));
  Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::Optional
            ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)(this + 0x54));
  return this;
}
