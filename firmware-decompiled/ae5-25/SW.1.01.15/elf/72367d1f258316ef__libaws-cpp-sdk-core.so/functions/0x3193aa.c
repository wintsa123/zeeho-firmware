// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x3193aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::destroy<Aws::Crt::Io::TlsConnectionOptions>(Aws::Crt::Io::TlsConnectionOptions*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::
destroy<Aws::Crt::Io::TlsConnectionOptions>
          (new_allocator<Aws::Crt::Io::TlsConnectionOptions> *this,TlsConnectionOptions *param_1)

{
  Aws::Crt::Io::TlsConnectionOptions::~TlsConnectionOptions(param_1);
  return;
}
