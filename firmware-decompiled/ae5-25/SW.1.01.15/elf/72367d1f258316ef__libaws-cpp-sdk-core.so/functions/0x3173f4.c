// 功能：移动构造 TlsConnectionOptions 并返回其共享指针
// 名称：MakeShared<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x3173f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>
   Aws::MakeShared<Aws::Crt::Io::TlsConnectionOptions, Aws::Crt::Io::TlsConnectionOptions>(char
   const*, Aws::Crt::Io::TlsConnectionOptions&&) */

Aws * __thiscall
Aws::MakeShared<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
          (Aws *this,char *param_1,TlsConnectionOptions *param_2)

{
  allocator<Aws::Crt::Io::TlsConnectionOptions> aaStack_c [4];

  std::allocator<Aws::Crt::Io::TlsConnectionOptions>::allocator(aaStack_c);
  std::forward<Aws::Crt::Io::TlsConnectionOptions>((type *)param_2);
  std::
  allocate_shared<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
            ((allocator *)this,(TlsConnectionOptions *)aaStack_c);
  std::allocator<Aws::Crt::Io::TlsConnectionOptions>::~allocator(aaStack_c);
  return this;
}
