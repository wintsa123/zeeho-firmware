// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Auth::S3ExpressSignerProvider>
// 地址：0x1c0514
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::
destroy<Aws::Auth::S3ExpressSignerProvider>
          (new_allocator<Aws::Auth::S3ExpressSignerProvider> *this,S3ExpressSignerProvider *param_1)

{
  destroy<Aws::Auth::S3ExpressSignerProvider>(this,param_1);
  return;
}
