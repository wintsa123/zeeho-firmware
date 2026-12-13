// 功能：构造 HttpClientConnectionProxyOptions 对象。
// 名称：HttpClientConnectionProxyOptions
// 地址：0x3f6c80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnectionProxyOptions::HttpClientConnectionProxyOptions() */

HttpClientConnectionProxyOptions * __thiscall
Aws::Crt::Http::HttpClientConnectionProxyOptions::HttpClientConnectionProxyOptions
          (HttpClientConnectionProxyOptions *this)

{
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)this);
  *(undefined4 *)(this + 0x1c) = 0;
  Optional<Aws::Crt::Io::TlsConnectionOptions>::Optional
            ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(this + 0x20));
  *(undefined4 *)(this + 0x54) = 0;
  std::shared_ptr<Aws::Crt::Http::HttpProxyStrategy>::shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpProxyStrategy> *)(this + 0x58));
  *(undefined4 *)(this + 0x60) = 0;
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 100))
  ;
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 0x80)
            );
  return this;
}
