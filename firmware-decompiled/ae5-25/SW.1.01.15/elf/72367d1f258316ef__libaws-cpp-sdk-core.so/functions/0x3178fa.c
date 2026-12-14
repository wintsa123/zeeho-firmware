// 功能：用 std::allocate_shared 为 Aws::Crt::Io::TlsConnectionOptions 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x3178fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>
   std::allocate_shared<Aws::Crt::Io::TlsConnectionOptions,
   std::allocator<Aws::Crt::Io::TlsConnectionOptions>,
   Aws::Crt::Io::TlsConnectionOptions>(std::allocator<Aws::Crt::Io::TlsConnectionOptions> const&,
   Aws::Crt::Io::TlsConnectionOptions&&) */

allocator *
std::
allocate_shared<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
          (allocator *param_1,TlsConnectionOptions *param_2)

{
  TlsConnectionOptions *pTVar1;
  type *in_r2;

  pTVar1 = forward<Aws::Crt::Io::TlsConnectionOptions>(in_r2);
  shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::
  shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
            ((shared_ptr<Aws::Crt::Io::TlsConnectionOptions> *)param_1,param_2,pTVar1);
  return param_1;
}
