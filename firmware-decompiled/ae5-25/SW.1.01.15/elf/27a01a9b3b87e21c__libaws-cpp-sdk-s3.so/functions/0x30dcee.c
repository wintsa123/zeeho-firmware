// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::S3ExpressSignerProvider>
// 地址：0x30dcee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::destroy<Aws::Auth::S3ExpressSignerProvider>(Aws::Auth::S3ExpressSignerProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::
destroy<Aws::Auth::S3ExpressSignerProvider>
          (new_allocator<Aws::Auth::S3ExpressSignerProvider> *this,S3ExpressSignerProvider *param_1)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1);
  return;
}
