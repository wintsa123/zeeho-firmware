// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Crt::Auth::Sigv4HttpRequestSigner,std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>
// 地址：0x3bba40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner>
   std::allocate_shared<Aws::Crt::Auth::Sigv4HttpRequestSigner,
   std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>(std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>
   const&) */

allocator *
std::
allocate_shared<Aws::Crt::Auth::Sigv4HttpRequestSigner,std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner>::
  shared_ptr<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>
            ((shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner> *)param_1,in_r1);
  return param_1;
}
