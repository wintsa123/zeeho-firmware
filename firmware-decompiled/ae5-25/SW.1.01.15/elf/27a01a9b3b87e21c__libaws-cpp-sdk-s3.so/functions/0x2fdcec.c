// 功能：功能未能确认。
// 名称：__relocate_a_1<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
// 地址：0x2fdcec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Bucket* std::__relocate_a_1<Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket*,
   std::allocator<Aws::S3::Model::Bucket> >(Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket*,
   Aws::S3::Model::Bucket*, std::allocator<Aws::S3::Model::Bucket>&) */

Bucket * std::
         __relocate_a_1<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3,allocator *param_4)

{
  Bucket *pBVar1;
  Bucket *pBVar2;
  Bucket *local_1c;
  Bucket *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x38) {
    pBVar1 = __addressof<Aws::S3::Model::Bucket>(local_14);
    pBVar2 = __addressof<Aws::S3::Model::Bucket>(local_1c);
    __relocate_object_a<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
              (pBVar1,pBVar2,param_4);
    local_14 = local_14 + 0x38;
  }
  return local_14;
}
