// 功能：通过过程链接表转发对 std::__shared_ptr::_M_enable_shared_from_this_with 的调用。
// 名称：_M_enable_shared_from_this_with<Aws::Auth::S3ExpressSignerProvider,Aws::Auth::S3ExpressSignerProvider>
// 地址：0x1bb360
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::__shared_ptr<Aws::Auth::S3ExpressSignerProvider,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<Aws::Auth::S3ExpressSignerProvider,Aws::Auth::S3ExpressSignerProvider>
               (S3ExpressSignerProvider *param_1)

{
  _M_enable_shared_from_this_with<Aws::Auth::S3ExpressSignerProvider,Aws::Auth::S3ExpressSignerProvider>
            (param_1);
  return;
}
