// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
// 地址：0x1c0c7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
               (_func_shared_ptr__Any_data_ptr_S3Client_ptr *param_1,
               _func_shared_ptr__Any_data_ptr_S3Client_ptr *param_2)

{
  swap<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
            (param_1,param_2);
  return;
}
