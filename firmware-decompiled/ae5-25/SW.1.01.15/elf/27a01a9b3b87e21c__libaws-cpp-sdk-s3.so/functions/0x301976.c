// 功能：实现 __relocate_object_a<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryption…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >、std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>、move<Aws::S3::Model::Serve…
// 名称：__relocate_object_a<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
// 地址：0x301976
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::ServerSideEncryptionRule,
   Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   >(Aws::S3::Model::ServerSideEncryptionRule*, Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
               (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2,
               allocator *param_3)

{
  type *ptVar1;
  ServerSideEncryptionRule *pSVar2;

  ptVar1 = move<Aws::S3::Model::ServerSideEncryptionRule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>::
  construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
            (param_3,param_1,(ServerSideEncryptionRule *)ptVar1);
  pSVar2 = __addressof<Aws::S3::Model::ServerSideEncryptionRule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>::
  destroy<Aws::S3::Model::ServerSideEncryptionRule>(param_3,pSVar2);
  return;
}
