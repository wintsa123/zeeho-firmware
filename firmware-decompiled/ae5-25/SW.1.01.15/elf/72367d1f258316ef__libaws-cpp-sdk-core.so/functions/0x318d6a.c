// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x318d6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::construct<Aws::Crt::Io::TlsConnectionOptions,
   Aws::Crt::Io::TlsConnectionOptions>(Aws::Crt::Io::TlsConnectionOptions*,
   Aws::Crt::Io::TlsConnectionOptions&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::
construct<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
          (new_allocator<Aws::Crt::Io::TlsConnectionOptions> *this,TlsConnectionOptions *param_1,
          TlsConnectionOptions *param_2)

{
  TlsConnectionOptions *pTVar1;
  TlsConnectionOptions *this_00;

  pTVar1 = std::forward<Aws::Crt::Io::TlsConnectionOptions>((type *)param_2);
  this_00 = operator_new(0x30,param_1);
  Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions(this_00,pTVar1);
  return;
}
