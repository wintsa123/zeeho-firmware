// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x3192e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Io::TlsConnectionOptions>
   >::destroy<Aws::Crt::Io::TlsConnectionOptions>(std::allocator<Aws::Crt::Io::TlsConnectionOptions>&,
   Aws::Crt::Io::TlsConnectionOptions*) */

void std::allocator_traits<std::allocator<Aws::Crt::Io::TlsConnectionOptions>>::
     destroy<Aws::Crt::Io::TlsConnectionOptions>(allocator *param_1,TlsConnectionOptions *param_2)

{
  __gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::
  destroy<Aws::Crt::Io::TlsConnectionOptions>
            ((new_allocator<Aws::Crt::Io::TlsConnectionOptions> *)param_1,param_2);
  return;
}
