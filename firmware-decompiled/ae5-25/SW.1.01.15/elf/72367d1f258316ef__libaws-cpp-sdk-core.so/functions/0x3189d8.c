// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x3189d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Io::TlsConnectionOptions>
   >::construct<Aws::Crt::Io::TlsConnectionOptions,
   Aws::Crt::Io::TlsConnectionOptions>(std::allocator<Aws::Crt::Io::TlsConnectionOptions>&,
   Aws::Crt::Io::TlsConnectionOptions*, Aws::Crt::Io::TlsConnectionOptions&&) */

void std::allocator_traits<std::allocator<Aws::Crt::Io::TlsConnectionOptions>>::
     construct<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
               (allocator *param_1,TlsConnectionOptions *param_2,TlsConnectionOptions *param_3)

{
  TlsConnectionOptions *pTVar1;

  pTVar1 = forward<Aws::Crt::Io::TlsConnectionOptions>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::
  construct<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
            ((new_allocator<Aws::Crt::Io::TlsConnectionOptions> *)param_1,param_2,pTVar1);
  return;
}
