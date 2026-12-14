// 功能：实现 __relocate_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MultipartUpload> >、std::allocator<Aws::S3::Model::MultipartUpload>>、__niter_base<Aws::S3::Model::MultipartUpload*>。
// 名称：__relocate_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
// 地址：0x2f8ca6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MultipartUpload* std::__relocate_a<Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>
   >(Aws::S3::Model::MultipartUpload*, Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>&) */

MultipartUpload *
std::
__relocate_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
          (MultipartUpload *param_1,MultipartUpload *param_2,MultipartUpload *param_3,
          allocator *param_4)

{
  MultipartUpload *pMVar1;
  MultipartUpload *pMVar2;
  MultipartUpload *pMVar3;

  pMVar1 = __niter_base<Aws::S3::Model::MultipartUpload*>(param_1);
  pMVar2 = __niter_base<Aws::S3::Model::MultipartUpload*>(param_2);
  pMVar3 = __niter_base<Aws::S3::Model::MultipartUpload*>(param_3);
  pMVar1 = __relocate_a_1<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
                     (pMVar1,pMVar2,pMVar3,param_4);
  return pMVar1;
}
