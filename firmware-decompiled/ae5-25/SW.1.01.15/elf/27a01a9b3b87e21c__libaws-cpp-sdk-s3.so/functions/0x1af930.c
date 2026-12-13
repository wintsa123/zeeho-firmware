// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::S3::DefaultS3ExpressIdentityProvider>
// 地址：0x1af930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>(allocator *param_1)

{
  allocator<Aws::S3::DefaultS3ExpressIdentityProvider>(param_1);
  return;
}
