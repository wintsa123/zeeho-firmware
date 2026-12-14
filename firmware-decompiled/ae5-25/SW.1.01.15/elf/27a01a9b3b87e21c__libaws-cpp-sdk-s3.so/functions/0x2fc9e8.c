// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::Serve…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::ServerSideEncryptionRule>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
// 地址：0x2fc9e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionRule*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   Aws::S3::Model::ServerSideEncryptionRule*>(std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   Aws::S3::Model::ServerSideEncryptionRule*) */

ServerSideEncryptionRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
          (undefined4 param_1,undefined4 param_2,ServerSideEncryptionRule *param_3)

{
  bool bVar1;
  ServerSideEncryptionRule *pSVar2;
  ServerSideEncryptionRule *pSVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  ServerSideEncryptionRule *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pSVar2 = __addressof<Aws::S3::Model::ServerSideEncryptionRule>(local_14);
    pSVar3 = (ServerSideEncryptionRule *)
             move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>::operator*
                       ((move_iterator<Aws::S3::Model::ServerSideEncryptionRule*> *)local_1c);
    _Construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
              (pSVar2,pSVar3);
    move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>::operator++
              ((move_iterator<Aws::S3::Model::ServerSideEncryptionRule*> *)local_1c);
    local_14 = local_14 + 0x28;
  }
  return local_14;
}
