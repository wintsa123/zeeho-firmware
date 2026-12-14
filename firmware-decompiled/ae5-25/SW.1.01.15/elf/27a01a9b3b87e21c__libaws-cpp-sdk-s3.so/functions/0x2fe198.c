// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,Aws::S3::Model::DeleteMarker…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::DeleteMarkerEntry>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,Aws::S3::Model::DeleteMarkerEntry*>
// 地址：0x2fe198
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteMarkerEntry*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,
   Aws::S3::Model::DeleteMarkerEntry*>(std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,
   std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>, Aws::S3::Model::DeleteMarkerEntry*) */

DeleteMarkerEntry *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,Aws::S3::Model::DeleteMarkerEntry*>
          (undefined4 param_1,undefined4 param_2,DeleteMarkerEntry *param_3)

{
  bool bVar1;
  DeleteMarkerEntry *pDVar2;
  DeleteMarkerEntry *pDVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  DeleteMarkerEntry *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pDVar2 = __addressof<Aws::S3::Model::DeleteMarkerEntry>(local_14);
    pDVar3 = (DeleteMarkerEntry *)
             move_iterator<Aws::S3::Model::DeleteMarkerEntry*>::operator*
                       ((move_iterator<Aws::S3::Model::DeleteMarkerEntry*> *)local_1c);
    _Construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>(pDVar2,pDVar3);
    move_iterator<Aws::S3::Model::DeleteMarkerEntry*>::operator++
              ((move_iterator<Aws::S3::Model::DeleteMarkerEntry*> *)local_1c);
    local_14 = local_14 + 0x90;
  }
  return local_14;
}
