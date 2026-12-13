// 功能：构造 HttpClientConnectionOptions 对象。
// 名称：HttpClientConnectionOptions
// 地址：0x3f6dce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnectionOptions::HttpClientConnectionOptions() */

HttpClientConnectionOptions * __thiscall
Aws::Crt::Http::HttpClientConnectionOptions::HttpClientConnectionOptions
          (HttpClientConnectionOptions *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0xffffffff;
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::function
            ((function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *)
             (this + 8));
  std::function<void(Aws::Crt::Http::HttpClientConnection&,int)>::function
            ((function<void(Aws::Crt::Http::HttpClientConnection&,int)> *)(this + 0x18));
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 0x28)
            );
  *(undefined4 *)(this + 0x44) = 0;
  Io::SocketOptions::SocketOptions((SocketOptions *)(this + 0x48));
  Optional<Aws::Crt::Io::TlsConnectionOptions>::Optional
            ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(this + 0x5c));
  Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::Optional
            ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)(this + 0x90));
  this[0x130] = (HttpClientConnectionOptions)0x0;
  return this;
}
