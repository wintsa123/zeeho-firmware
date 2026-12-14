// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Bucket*>, Aws::S3::Model::Bucket*>、std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>、__addressof<Aw…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>
// 地址：0x2fdd38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Bucket*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Bucket*>,
   Aws::S3::Model::Bucket*>(std::move_iterator<Aws::S3::Model::Bucket*>,
   std::move_iterator<Aws::S3::Model::Bucket*>, Aws::S3::Model::Bucket*) */

Bucket * std::__uninitialized_copy<false>::
         __uninit_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>
                   (undefined4 param_1,undefined4 param_2,Bucket *param_3)

{
  bool bVar1;
  Bucket *pBVar2;
  Bucket *pBVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Bucket *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pBVar2 = __addressof<Aws::S3::Model::Bucket>(local_14);
    pBVar3 = (Bucket *)
             move_iterator<Aws::S3::Model::Bucket*>::operator*
                       ((move_iterator<Aws::S3::Model::Bucket*> *)local_1c);
    _Construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>(pBVar2,pBVar3);
    move_iterator<Aws::S3::Model::Bucket*>::operator++
              ((move_iterator<Aws::S3::Model::Bucket*> *)local_1c);
    local_14 = local_14 + 0x38;
  }
  return local_14;
}
