// 功能：实现 __relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >、std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>、__addressof<Aws::S3::Model…
// 名称：__relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
// 地址：0x2fc99c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ServerSideEncryptionRule*
   std::__relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   >(Aws::S3::Model::ServerSideEncryptionRule*, Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>&) */

ServerSideEncryptionRule *
std::
__relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
          (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2,
          ServerSideEncryptionRule *param_3,allocator *param_4)

{
  ServerSideEncryptionRule *pSVar1;
  ServerSideEncryptionRule *pSVar2;
  ServerSideEncryptionRule *local_1c;
  ServerSideEncryptionRule *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x28) {
    pSVar1 = __addressof<Aws::S3::Model::ServerSideEncryptionRule>(local_14);
    pSVar2 = __addressof<Aws::S3::Model::ServerSideEncryptionRule>(local_1c);
    __relocate_object_a<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
              (pSVar1,pSVar2,param_4);
    local_14 = local_14 + 0x28;
  }
  return local_14;
}
