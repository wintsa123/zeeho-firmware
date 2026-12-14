// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::No…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::NoncurrentVersionTransition>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*>
// 地址：0x2fcd0a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NoncurrentVersionTransition*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,
   Aws::S3::Model::NoncurrentVersionTransition*>(std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,
   std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,
   Aws::S3::Model::NoncurrentVersionTransition*) */

NoncurrentVersionTransition *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*>
          (undefined4 param_1,undefined4 param_2,NoncurrentVersionTransition *param_3)

{
  bool bVar1;
  NoncurrentVersionTransition *pNVar2;
  NoncurrentVersionTransition *pNVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  NoncurrentVersionTransition *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pNVar2 = __addressof<Aws::S3::Model::NoncurrentVersionTransition>(local_14);
    pNVar3 = (NoncurrentVersionTransition *)
             move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>::operator*
                       ((move_iterator<Aws::S3::Model::NoncurrentVersionTransition*> *)local_1c);
    _Construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
              (pNVar2,pNVar3);
    move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>::operator++
              ((move_iterator<Aws::S3::Model::NoncurrentVersionTransition*> *)local_1c);
    local_14 = local_14 + 0x18;
  }
  return local_14;
}
