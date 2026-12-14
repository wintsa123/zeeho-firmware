// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*>：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::MultipartUpload>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*>
// 地址：0x2fde16
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MultipartUpload*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,
   Aws::S3::Model::MultipartUpload*>(std::move_iterator<Aws::S3::Model::MultipartUpload*>,
   std::move_iterator<Aws::S3::Model::MultipartUpload*>, Aws::S3::Model::MultipartUpload*) */

MultipartUpload *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*>
          (undefined4 param_1,undefined4 param_2,MultipartUpload *param_3)

{
  bool bVar1;
  MultipartUpload *pMVar2;
  MultipartUpload *pMVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  MultipartUpload *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pMVar2 = __addressof<Aws::S3::Model::MultipartUpload>(local_14);
    pMVar3 = (MultipartUpload *)
             move_iterator<Aws::S3::Model::MultipartUpload*>::operator*
                       ((move_iterator<Aws::S3::Model::MultipartUpload*> *)local_1c);
    _Construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>(pMVar2,pMVar3);
    move_iterator<Aws::S3::Model::MultipartUpload*>::operator++
              ((move_iterator<Aws::S3::Model::MultipartUpload*> *)local_1c);
    local_14 = local_14 + 0xd8;
  }
  return local_14;
}
